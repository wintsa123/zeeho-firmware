// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c1ec
// 地址：0x3c1ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c1ec(short *param_1)

{
  short sVar1;

  sVar1 = *param_1;
  for (; sVar1 < param_1[-1]; param_1 = param_1 + -1) {
    *param_1 = param_1[-1];
  }
  *param_1 = sVar1;
  return;
}
