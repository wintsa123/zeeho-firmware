// 功能：实现 usbmuxd_read_pair_record：查询、读取或获取所需数据；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_read_pair_record
// 地址：0x141fc
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_read_pair_record(int param_1,int *param_2,int *param_3)

{
  FILE *param0;
  int __fd;
  int iVar1;
  int *piVar2;
  char *param3;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_30;
  uint local_2c;
  undefined8 local_28;

  uVar4 = (uint)(param_3 == (int *)0x0);
  if (param_2 == (int *)0x0) {
    uVar4 = 1;
  }
  if (param_1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    *param_2 = 0;
    *param_3 = 0;
    __fd = FUN_00011ce0();
    if (__fd < 0) {
      if (0 < DAT_000271a0) {
        piVar2 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar2);
        fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
                "usbmuxd_read_pair_record",param3);
      }
      fflush(stderr);
      return __fd;
    }
    DAT_000271a4 = 1;
    iVar5 = DAT_000271cc + 1;
    DAT_000271cc = iVar5;
    iVar1 = FUN_00012194(__fd,iVar5,"ReadPairRecord",param_1,0,0);
    if (iVar1 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error sending ReadPairRecord message!\n",
                "usbmuxd_read_pair_record");
      }
      iVar1 = -1;
      fflush(stderr);
    }
    else {
      local_30 = uVar4;
      local_2c = uVar4;
      iVar1 = FUN_00012b0c(__fd,iVar5,&local_30,&local_2c);
      if (iVar1 == 1) {
        if (local_30 == 0) {
          iVar5 = plist_dict_get_item(local_2c,"PairRecordData");
          if ((iVar5 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 7)) {
            local_28 = 0;
            plist_get_data_val(iVar5,param_2,&local_28);
            if (*param_2 != 0) {
              if ((int)local_28 != 0 || local_28._4_4_ != 0) {
                *param_3 = (int)local_28;
                iVar1 = 0;
              }
            }
          }
        }
        else {
          iVar1 = -local_30;
        }
      }
      plist_free(local_2c);
    }
    close(__fd);
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
