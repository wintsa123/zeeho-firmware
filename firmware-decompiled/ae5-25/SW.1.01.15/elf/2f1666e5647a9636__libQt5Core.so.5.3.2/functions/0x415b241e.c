// 功能：将调用转交给 QMetaType::typeName。
// 名称：typeToName
// 地址：0x415b241e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::typeToName(int) */

void __thiscall QVariant::typeToName(QVariant *this,int param_1)

{
  QMetaType::typeName((QMetaType *)this,param_1);
  return;
}
