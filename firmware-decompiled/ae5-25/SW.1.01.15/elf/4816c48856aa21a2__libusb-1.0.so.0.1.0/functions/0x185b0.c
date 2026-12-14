// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_000182e0、__errno_location、FUN_00013230、nanosleep，使用字符串 "%s/%03d/%03d"，并访问全局量 DAT_00030240，根据条件分支处理。
// 名称：FUN_000185b0
// 地址：0x185b0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000185b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *param0;
  timespec tStack_1028;
  char acStack_1020 [4100];

  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  param0 = acStack_1020;
  if (DAT_00030240 == 0) {
    snprintf(param0,0x1000,"%s/%03d/%03d",DAT_00030244,(uint)*(byte *)(param_1 + 0x20),
             (uint)*(byte *)(param_1 + 0x28));
  }
  else {
    snprintf(param0,0x1000,"%s/usbdev%d.%d",DAT_00030244,(uint)*(byte *)(param_1 + 0x20),
             (uint)*(byte *)(param_1 + 0x28));
  }
  iVar1 = FUN_000182e0(param0,param_2);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 == 2) {
      if (param_3 == 0) {
        FUN_00013230(uVar5,1,"_get_usbfs_fd","File doesn\'t exist, wait %d ms and try again",10);
      }
      tStack_1028.tv_sec = 0;
      tStack_1028.tv_nsec = 10000000;
      nanosleep(&tStack_1028,(timespec *)0x0);
      iVar3 = FUN_000182e0(param0,param_2);
      if (iVar3 != -1) {
        return iVar3;
      }
      iVar3 = *piVar2;
    }
    if (param_3 == 0) {
      pcVar4 = strerror(iVar3);
      FUN_00013230(uVar5,1,"_get_usbfs_fd","libusb couldn\'t open USB device %s: %s",param0,pcVar4);
      iVar3 = *piVar2;
      if (param_2 == 2 && iVar3 == 0xd) {
        FUN_00013230(uVar5,1,"_get_usbfs_fd","libusb requires write access to USB device nodes.",
                     param0,pcVar4);
        iVar3 = *piVar2;
      }
    }
    if (iVar3 == 0xd) {
      iVar1 = -3;
    }
    else if (iVar3 == 2) {
      iVar1 = -4;
    }
  }
  return iVar1;
}
