// 功能：实现 usbmuxd_read_buid：查询、读取或获取所需数据；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_read_buid
// 地址：0x13290
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_read_buid(undefined4 *param_1,undefined4 param_2)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_28;
  undefined4 local_24;

  if (param_1 == (undefined4 *)0x0) {
    iVar3 = -0x16;
  }
  else {
    *param_1 = 0;
    local_28 = param_1;
    local_24 = param_2;
    __fd = FUN_00011994();
    if (__fd < 0) {
      if (0 < DAT_00026140) {
        piVar1 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar1);
        fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_read_buid",param3);
      }
      fflush(stderr);
      iVar3 = __fd;
    }
    else {
      DAT_00026148 = 1;
      iVar4 = DAT_00026160 + 1;
      DAT_00026160 = iVar4;
      uVar2 = FUN_000119a0("ReadBUID");
      iVar3 = FUN_00011b10(__fd,iVar4,uVar2);
      plist_free(uVar2);
      if (iVar3 < 1) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error sending ReadBUID message!\n","usbmuxd_read_buid");
        }
        iVar3 = -1;
        fflush(stderr);
      }
      else {
        local_28 = (undefined4 *)0x0;
        local_24 = 0;
        iVar3 = FUN_00012024(__fd,iVar4,&local_28,&local_24);
        if (iVar3 == 1) {
          if (local_28 == (undefined4 *)0x0) {
            iVar3 = plist_dict_get_item(local_24,"BUID");
            if ((iVar3 == 0) || (iVar4 = plist_get_node_type(), iVar4 != 3)) {
              iVar3 = 0;
            }
            else {
              plist_get_string_val(iVar3,param_1);
              iVar3 = 0;
            }
          }
          else {
            iVar3 = -(int)local_28;
          }
        }
        plist_free(local_24);
      }
      socket_close(__fd);
    }
  }
  return iVar3;
}
