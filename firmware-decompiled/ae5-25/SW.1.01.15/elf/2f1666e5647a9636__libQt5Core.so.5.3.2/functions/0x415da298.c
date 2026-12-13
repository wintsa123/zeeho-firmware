// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_415da298
// 地址：0x415da298
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415da298(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415da214_1_41788864;
  QObject::~QObject(param_1);
  return param_1;
}
