// 功能：功能未能确认；函数体调用了 FUN_000a20a8。
// 名称：FUN_0009f268
// 地址：0x9f268
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f268(int param_1,int param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  uVar1 = FUN_000a20a8(param_1,param_2);
  return uVar1;
}
