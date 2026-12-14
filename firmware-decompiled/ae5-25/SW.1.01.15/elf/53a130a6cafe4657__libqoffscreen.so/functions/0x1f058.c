// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEventDispatcherUNIX::~QEventDispatcherUNIX，操作全局量 PTR_LAB_0001f0da_1_0002fe6c，返回处理结果。
// 名称：FUN_0001f058
// 地址：0x1f058
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_0001f058(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001f0da_1_0002fe6c;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
