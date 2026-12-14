// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0003115a
// 地址：0x3115a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003115a(byte *param_1,int param_2)

{
  for (; (0 < param_2 && (*param_1 != 0)); param_1 = param_1 + *param_1 + 1) {
    param_2 = param_2 + -1;
  }
  return;
}
