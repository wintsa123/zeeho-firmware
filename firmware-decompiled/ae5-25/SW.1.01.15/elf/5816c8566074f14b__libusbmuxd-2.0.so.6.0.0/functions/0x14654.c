// 功能：实现 usbmuxd_config_pair_record：处理相关业务逻辑；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_config_pair_record
// 地址：0x14654
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_config_pair_record(int param_1,undefined4 param_2)

{
  FILE *param0;
  int __fd;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *param3;
  int iVar5;
  int local_24 [2];

  __fd = FUN_00011ce0();
  if (__fd < 0) {
    if (0 < DAT_000271a0) {
      piVar4 = __errno_location();
      param0 = stderr;
      param3 = strerror(*piVar4);
      fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
              "usbmuxd_config_pair_record",param3);
    }
    fflush(stderr);
    return __fd;
  }
  DAT_000271a4 = 1;
  iVar5 = DAT_000271cc + 1;
  DAT_000271cc = iVar5;
  uVar1 = FUN_00011f94("ConfigPairRecord");
  uVar2 = plist_new_uint(param_2,0);
  plist_dict_set_item(uVar1,"PairRecordNumber",uVar2);
  if (param_1 != 0) {
    uVar2 = plist_new_string(param_1);
    plist_dict_set_item(uVar1,"PairRecordPath",uVar2);
  }
  iVar3 = FUN_00012134(__fd,iVar5,uVar1);
  plist_free(uVar1);
  if (iVar3 < 1) {
    if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Error sending ConfigPairRecord message!\n",
              "usbmuxd_config_pair_record");
    }
    iVar5 = -1;
    fflush(stderr);
  }
  else {
    local_24[0] = 0;
    iVar5 = FUN_00012b0c(__fd,iVar5,local_24);
    if ((iVar5 == 1) && (iVar5 = 0, local_24[0] != 0)) {
      iVar5 = -local_24[0];
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error: config pair record failed: %d\n",
                "usbmuxd_config_pair_record",iVar5);
      }
      fflush(stderr);
    }
  }
  close(__fd);
  return iVar5;
}
