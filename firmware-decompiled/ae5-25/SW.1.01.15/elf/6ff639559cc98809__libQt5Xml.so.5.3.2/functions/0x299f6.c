// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021dbe，读写参数对象字段，返回处理结果。
// 名称：FUN_000299f6
// 地址：0x299f6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000299f6(int param_1)

{
  FUN_00021dbe(param_1 + 0xc);
  FUN_00021dbe(param_1 + 8);
  FUN_00021dbe(param_1 + 4);
  FUN_00021dbe(param_1);
  return param_1;
}
