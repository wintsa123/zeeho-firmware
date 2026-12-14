// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00089524、DAT_0008952c，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0013f424
// 地址：0x13f424
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013f424(int param_1)

{
  *(undefined4 *)(&DAT_00089524 + param_1) = 0;
  *(undefined4 *)(&DAT_0008952c + param_1) = 0xffffffff;
  *(undefined4 *)(&DAT_00089528 + param_1) = 0xffffffff;
  *(undefined4 *)(&DAT_00089568 + param_1) = 0;
  *(undefined4 *)(&DAT_00089500 + param_1) = 0;
  *(undefined4 *)(&DAT_00089510 + param_1) = 0;
  return;
}
