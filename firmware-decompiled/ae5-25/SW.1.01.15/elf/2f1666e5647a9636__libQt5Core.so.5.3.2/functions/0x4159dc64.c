// 功能：实现 isFlagType：检查条件或比较数据并返回判断结果；调用 QMetaProperty::isFlagType、isEnumType、QMetaEnum::isFlag，根据条件分支处理，返回处理结果。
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
