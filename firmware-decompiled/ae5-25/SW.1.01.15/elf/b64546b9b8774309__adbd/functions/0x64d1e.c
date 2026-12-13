// 功能：功能未能确认；函数体调用了 FUN_0002dd6e、FUN_0002e0aa。
// 名称：FUN_00064d1e
// 地址：0x64d1e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00064d1e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0002dd6e(*(undefined4 *)(param_1 + 0xc));
  }
  uVar1 = FUN_0002e0aa(param_2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return *(int *)(param_1 + 0xc) != 0;
}
