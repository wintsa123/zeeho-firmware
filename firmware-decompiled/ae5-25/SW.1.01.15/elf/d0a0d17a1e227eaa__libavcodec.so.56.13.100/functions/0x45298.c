// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002be4b4_1，读写参数对象字段，使用常量 0x2bc469。
// 名称：FUN_00045298
// 地址：0x45298
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00045298(undefined4 *param_1)

{
  *param_1 = &LAB_002be4b4_1;
  param_1[1] = (undefined *)0x2bc469;
  return;
}
