// 功能：实现 usbmuxd_activate：处理相关业务逻辑；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_activate
// 地址：0x13a68
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_activate(undefined4 param_1)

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
      fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_activate"
              ,param3);
    }
    fflush(stderr);
    return __fd;
  }
  DAT_000271a4 = 1;
  iVar5 = DAT_000271cc + 1;
  DAT_000271cc = iVar5;
  uVar1 = FUN_00011f94("ActivateDevice");
  uVar2 = plist_new_uint(param_1,0);
  plist_dict_set_item(uVar1,"DeviceID",uVar2);
  iVar3 = FUN_00012134(__fd,iVar5,uVar1);
  plist_free(uVar1);
  if (iVar3 < 1) {
    if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Error sending ActivateDevice message!\n","usbmuxd_activate");
    }
  }
  else {
    iVar3 = FUN_00012b0c(__fd,iVar5,local_24,0);
    if (iVar3 != 1) goto LAB_00013ade;
    if (local_24[0] == 0) {
      if (1 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: activate device success!\n","usbmuxd_activate");
      }
    }
    else if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Error: activate device failed: %d\n","usbmuxd_activate",
              local_24[0]);
    }
  }
  fflush(stderr);
LAB_00013ade:
  close(__fd);
  return local_24[0];
}
