// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00030d40
// 地址：0x30d40
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030d40(undefined1 *param_1,undefined4 param_2)

{
  param_1[3] = (char)param_2;
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  return;
}
