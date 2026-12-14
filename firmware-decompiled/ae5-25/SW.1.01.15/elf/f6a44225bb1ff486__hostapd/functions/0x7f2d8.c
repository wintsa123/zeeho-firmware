// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_0007f244、FUN_0007f1b8、FUN_00023858、free，使用字符串 "Failed to request a scan of neighboring BSSes…"，并访问全局量 LAB_0007ed72_1，根据条件分支处理。
// 名称：FUN_0007f2d8
// 地址：0x7f2d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007f2d8(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_e0 [140];
  void *local_54 [18];

  memset(auStack_e0,0,0xd0);
  if (**(int **)(param_1 + 0x464) == 1) {
    FUN_0007f244();
  }
  else {
    FUN_0007f1b8(param_1,local_54);
  }
  iVar1 = FUN_00023858(**(undefined4 **)(param_1 + 0x28),auStack_e0);
  *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
  free(local_54[0]);
  if (iVar1 == -0x10) {
    if (*(int *)(param_1 + 0x4e8) < 0xf) {
      pcVar2 = strerror(0x10);
      FUN_000337a0(5,
                   "Failed to request a scan of neighboring BSSes ret=%d (%s) - try to scan again (attempt %d)"
                   ,0xfffffff0,pcVar2,*(undefined4 *)(param_1 + 0x4e8));
      FUN_0003247e(1,0,0x7f2d9,param_1,0);
      return;
    }
  }
  else if (iVar1 == 0) {
    *(undefined1 **)(param_1 + 0x4e4) = &LAB_0007ed72_1;
    return;
  }
  FUN_000337a0(2,"Failed to request a scan in device, bringing up in HT20 mode");
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(ushort *)(iVar1 + 0x11c) = *(ushort *)(iVar1 + 0x11c) & 0xfffd;
  FUN_0001fc70(param_1);
  return;
}
