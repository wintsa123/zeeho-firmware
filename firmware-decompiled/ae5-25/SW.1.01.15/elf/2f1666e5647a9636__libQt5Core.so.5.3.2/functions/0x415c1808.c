// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_415c1808
// 地址：0x415c1808
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415c1808(QObject *param_1,QObject *param_2)

{
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_s_HxDpG_41787f6c;
  return param_1;
}
