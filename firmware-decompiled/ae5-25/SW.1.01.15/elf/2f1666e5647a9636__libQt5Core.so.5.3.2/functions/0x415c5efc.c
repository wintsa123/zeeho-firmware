// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_415c5efc
// 地址：0x415c5efc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415c5efc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_s_HxDpG_41787f6c;
  QObject::~QObject(param_1);
  return param_1;
}
