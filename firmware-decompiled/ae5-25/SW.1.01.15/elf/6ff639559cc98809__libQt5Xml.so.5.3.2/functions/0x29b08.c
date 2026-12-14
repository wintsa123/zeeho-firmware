// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029ad8、FUN_00021dbe，读写参数对象字段。
// 名称：FUN_00029b08
// 地址：0x29b08
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029b08(int param_1)

{
  FUN_00029ad8(param_1 + 0xc);
  FUN_00021dbe(param_1 + 8);
  return;
}
