// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleObject::~QAccessibleObject，操作全局量 PTR_FUN_41ad7880_1_41bf08f0，返回处理结果。
// 名称：FUN_41ad7880
// 地址：0x41ad7880
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QAccessibleObject * FUN_41ad7880(QAccessibleObject *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ad7880_1_41bf08f0;
  QAccessibleObject::~QAccessibleObject(param_1);
  return param_1;
}
