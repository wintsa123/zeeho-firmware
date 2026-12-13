// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000eb66c
// 地址：0xeb66c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb66c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_000e2b10(param_2);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
