// 功能：功能未能确认；函数体调用了 FUN_00020a34、FUN_000c0bf0。
// 名称：FUN_000c29bc
// 地址：0xc29bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c29bc(int param_1)

{
  FUN_00020a34(param_1,2,"SME: Disassociation event received");
  if (*(int *)(param_1 + 0x9b4) == 0) {
    return;
  }
  FUN_00020a34(param_1,2,"SME: Deauthenticate to clear driver state");
  FUN_000c0bf0(param_1,param_1 + 0x9ac);
  return;
}
