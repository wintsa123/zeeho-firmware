// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0002e072
// 地址：0x2e072
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e072(uint *param_1)

{
  uint *puVar1;

  puVar1 = param_1 + 1;
  *param_1 = (uint)puVar1;
  param_1[1] = (uint)puVar1;
  param_1[2] = (uint)puVar1 & 0xfffffffe;
  return;
}
