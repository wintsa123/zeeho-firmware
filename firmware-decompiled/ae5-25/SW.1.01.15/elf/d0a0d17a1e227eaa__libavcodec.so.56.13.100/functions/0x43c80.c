// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00299920_1，读写参数对象字段，使用常量 0x299679、0x2997b1、0x2998cd。
// 名称：FUN_00043c80
// 地址：0x43c80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00043c80(undefined4 *param_1)

{
  *param_1 = 0x299679;
  param_1[1] = 0x2997b1;
  param_1[2] = 0x2998cd;
  param_1[3] = &LAB_00299920_1;
  return;
}
