// 功能：功能未能确认；可见对 QMetaType::type 的调用。
// 名称：nameToType
// 地址：0x415b2422
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::nameToType(char const*) */

int __thiscall QVariant::nameToType(QVariant *this,char *param_1)

{
  int iVar1;

  iVar1 = QMetaType::type((QMetaType *)this,param_1);
  if (0x3ff < iVar1) {
    iVar1 = 0x400;
  }
  return iVar1;
}
