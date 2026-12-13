// 功能：功能未能确认；函数体调用了 FUN_000262c0、FUN_000204c8。
// 名称：FUN_0004b1e8
// 地址：0x4b1e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b1e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x58) == 0) ||
     (iVar1 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar1 == 0)) {
    return;
  }
  FUN_000204c8(2,"P2P: Failed to update configuration",extraout_r2,param_4);
  return;
}
