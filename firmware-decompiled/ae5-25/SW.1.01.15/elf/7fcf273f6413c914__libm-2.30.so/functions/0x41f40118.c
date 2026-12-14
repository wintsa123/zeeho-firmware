// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt。
// 名称：FUN_41f40118
// 地址：0x41f40118
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f40118(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = param_1;
  return;
}
