// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xce4 处的操作。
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
