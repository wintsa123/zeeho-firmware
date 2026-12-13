// 功能：功能未能确认；函数体调用了 FUN_00039f64、FUN_000204c8。
// 名称：FUN_0003b28c
// 地址：0x3b28c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003b28c(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_00039f64(param_1 + 0xf8c);
  iVar1 = *(int *)(param_1 + 0xf88);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xfb0) == 0)) {
    iVar2 = *(int *)(param_1 + 0xf94);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x184);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x180);
    }
    FUN_000204c8(2,"DPP: Continue wait on %u MHz for the ongoing DPP provisioning session",iVar2);
  }
  FUN_0003ab3c(param_1,iVar2);
  return;
}
