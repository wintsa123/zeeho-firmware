// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEventDispatcherUNIX::~QEventDispatcherUNIX，操作全局量 PTR_LAB_00013b8a_1_00024e6c，返回处理结果。
// 名称：FUN_00013b08
// 地址：0x13b08
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00013b08(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00013b8a_1_00024e6c;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
