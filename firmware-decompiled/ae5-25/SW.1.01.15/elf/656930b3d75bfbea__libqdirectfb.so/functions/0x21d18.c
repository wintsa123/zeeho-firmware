// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEventDispatcherUNIX::~QEventDispatcherUNIX，操作全局量 PTR_LAB_00021d9a_1_00033e54，返回处理结果。
// 名称：FUN_00021d18
// 地址：0x21d18
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00021d18(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00021d9a_1_00033e54;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
