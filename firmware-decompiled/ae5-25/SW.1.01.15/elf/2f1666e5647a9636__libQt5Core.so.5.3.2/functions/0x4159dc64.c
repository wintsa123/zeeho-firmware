// 功能：功能未能确认；可见对 isEnumType、QMetaEnum::isFlag 的调用。
// 名称：isFlagType
// 地址：0x4159dc64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isFlagType() const */

void __thiscall QMetaProperty::isFlagType(QMetaProperty *this)

{
  int iVar1;

  iVar1 = isEnumType(this);
  if (iVar1 == 0) {
    return;
  }
  QMetaEnum::isFlag((QMetaEnum *)(this + 0xc));
  return;
}
