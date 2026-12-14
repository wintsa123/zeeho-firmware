// 功能：实现 usbmuxd_deactivate：处理相关业务逻辑；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_deactivate
// 地址：0x12e7c
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_deactivate(undefined4 param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  __fd = FUN_00011994();
  if (__fd < 0) {
    if (0 < DAT_00026140) {
      piVar1 = __errno_location();
      param0 = stderr;
      pcVar2 = strerror(*piVar1);
      fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_deactivate",pcVar2);
    }
    fflush(stderr);
    return __fd;
  }
  local_24 = 0;
  iVar6 = DAT_00026160 + 1;
  DAT_00026148 = 1;
  DAT_00026160 = iVar6;
  uVar3 = FUN_000119a0("DeactivateDevice");
  uVar4 = plist_new_uint(param_1,0);
  plist_dict_set_item(uVar3,"DeviceID",uVar4);
  iVar5 = FUN_00011b10(__fd,iVar6,uVar3);
  plist_free(uVar3);
  if (iVar5 < 1) {
    if (0 < DAT_00026140) {
      pcVar2 = "%s: Error sending ActivateDevice message!\n";
LAB_00012f2c:
      fprintf(stderr,pcVar2,"usbmuxd_deactivate");
    }
  }
  else {
    iVar5 = FUN_00012024(__fd,iVar6,&local_24,0);
    if (iVar5 != 1) goto LAB_00012f36;
    if (local_24 == 0) {
      if (1 < DAT_00026140) {
        pcVar2 = "%s: deactivate device success!\n";
        goto LAB_00012f2c;
      }
    }
    else if (0 < DAT_00026140) {
      fprintf(stderr,"%s: Error: deactivate device failed: %d\n","usbmuxd_deactivate",local_24);
    }
  }
  fflush(stderr);
LAB_00012f36:
  socket_close(__fd);
  return local_24;
}
