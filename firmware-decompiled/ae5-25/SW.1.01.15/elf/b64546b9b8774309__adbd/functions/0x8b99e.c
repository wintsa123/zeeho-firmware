// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de30，读写参数对象字段。
// 名称：FUN_0008b99e
// 地址：0x8b99e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b99e(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0002de30(param_1 + 1);
  FUN_0002de30(param_1 + 6);
  FUN_0002de30(param_1 + 0xb);
  param_1[0x11] = 0;
  param_1[0x10] = param_1[0x11];
  param_1[0x12] = 0;
  return;
}
