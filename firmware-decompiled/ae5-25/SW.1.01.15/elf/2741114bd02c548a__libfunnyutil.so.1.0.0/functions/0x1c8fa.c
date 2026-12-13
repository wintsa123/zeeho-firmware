// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：metaType
// 地址：0x1c8fa
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<bool>::metaType(QVariant const&) */

uint __thiscall
QtPrivate::QVariantValueHelper<bool>::metaType(QVariantValueHelper<bool> *this,QVariant *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  iVar1 = QVariant::userType();
  if (iVar1 == 1) {
    pbVar2 = (byte *)QVariant::constData();
    uVar3 = (uint)*pbVar2;
  }
  else {
    iVar1 = QVariant::convert((int)this,(void *)0x1);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = (uint)param_1 >> 0x18;
    }
  }
  return uVar3;
}
