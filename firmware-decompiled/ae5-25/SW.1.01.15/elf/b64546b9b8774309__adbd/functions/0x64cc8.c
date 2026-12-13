// 功能：功能未能确认；函数体调用了 FUN_0008dc06、FUN_0008df1c。
// 名称：FUN_00064cc8
// 地址：0x64cc8
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00064cc8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) != 0) {
    FUN_0008dc06(*(undefined4 *)(param_1 + 4));
  }
  uVar1 = FUN_0008df1c(param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return *(int *)(param_1 + 4) != 0;
}
