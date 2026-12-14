// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195ff86，读写参数对象字段，返回处理结果。
// 名称：FUN_4195ff9a
// 地址：0x4195ff9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4195ff9a(int param_1)

{
  FUN_4195ff86();
  return (*(byte *)(param_1 + 0xab) & 0x3f) >> 5;
}
