// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00086a0c、FUN_000d58ac、FUN_00071a34、free，使用字符串 "WPS: Cancelling in AP mode"，并访问全局量 LAB_000726e2，根据条件分支处理。
// 名称：FUN_0007265e
// 地址：0x7265e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007265e(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xa74) != 0) {
    FUN_000204c8(2,"WPS: Cancelling in AP mode");
    FUN_00086a0c(param_1);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c0);
  if ((uVar2 == 3) || (uVar2 == 0)) {
    FUN_000204c8(2,"WPS: Cancel operation - cancel scan");
    FUN_000d58ac(param_1);
  }
  else if (uVar2 < 6) {
    FUN_00071a34();
    free(*(void **)(param_1 + 0xce4));
    *(undefined4 *)(param_1 + 0xce4) = 0;
    *(undefined4 *)(param_1 + 0xce8) = 0;
    *(undefined4 *)(param_1 + 0xcec) = 0;
    iVar1 = FUN_000257a0(0x7213d,param_1,0);
    if (iVar1 < 1) goto LAB_000726e2;
  }
  else {
    FUN_000204c8(2,"WPS: Cancel operation - deauthenticate");
    *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
    FUN_000caca2(param_1,3);
  }
  FUN_0007203c(param_1);
LAB_000726e2:
  FUN_00020a34(param_1,3,"WPS-CANCEL ");
  *(undefined4 *)(param_1 + 0xcf0) = 0;
  return;
}
