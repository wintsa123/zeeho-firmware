// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f954，读写参数对象字段。
// 名称：FUN_000284b0
// 地址：0x284b0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000284b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0001f954(param_2);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
