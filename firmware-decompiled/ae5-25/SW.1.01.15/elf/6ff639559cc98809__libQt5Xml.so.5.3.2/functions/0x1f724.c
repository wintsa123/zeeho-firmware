// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f6cc、FUN_00021e78，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f724
// 地址：0x1f724
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001f724(int param_1)

{
  FUN_0001f6cc();
  FUN_00021e78(param_1 + 4);
  return param_1;
}
