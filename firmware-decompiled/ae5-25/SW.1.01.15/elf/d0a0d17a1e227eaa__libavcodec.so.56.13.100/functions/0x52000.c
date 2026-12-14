// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003e2434_1、LAB_003e269c_1，读写参数对象字段，使用常量 0x3e1df9、0x3e1ef9、0x3e255d。
// 名称：FUN_00052000
// 地址：0x52000
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00052000(undefined4 *param_1)

{
  param_1[10] = 0;
  *param_1 = 0x3e1df9;
  param_1[1] = 0x3e1ef9;
  param_1[2] = FUN_002cdc98 + 1;
  param_1[3] = 0x3e255d;
  param_1[4] = &LAB_003e2434_1;
  param_1[5] = 0x3e2901;
  param_1[6] = 0x3e214d;
  param_1[7] = 0x3e2a45;
  param_1[8] = &LAB_003e269c_1;
  param_1[9] = 0x3e22d5;
  return;
}
