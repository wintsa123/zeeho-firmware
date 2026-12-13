// 功能：功能未能确认；函数体调用了 FUN_00072f84、FUN_000337a0。
// 名称：FUN_00070988
// 地址：0x70988
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00070988(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_00072f84(**(undefined4 **)(param_1 + 0xe4),*param_2);
  if (iVar1 == 0) {
    FUN_000337a0(3,"SSL: Failed to encrypt Phase 2 data");
  }
  return iVar1;
}
