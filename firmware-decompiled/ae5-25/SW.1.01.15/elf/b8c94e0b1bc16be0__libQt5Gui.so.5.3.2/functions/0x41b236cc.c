// 功能：功能未能确认；可见对 QTextFormat::property、QVariant::userType 的调用。
// 名称：anchorName
// 地址：0x41b236cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::anchorName() const */

void QTextCharFormat::anchorName(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int local_24;
  QTextFormat aQStack_20 [16];

  QTextFormat::property(aQStack_20,in_r1);
  iVar1 = ::QVariant::userType();
  if (iVar1 == 0xb) {
    ::QVariant::toStringList();
    if (*(int *)(local_24 + 0xc) - *(int *)(local_24 + 8) < 1) {
      *in_r0 = &QArrayData::shared_null;
    }
    else {
      *in_r0 = *(undefined4 *)(local_24 + *(int *)(local_24 + 8) * 4 + 0x10);
      FUN_41ad6a76();
    }
    iVar1 = FUN_41ad6ab4(local_24);
    if (iVar1 == 0) {
      FUN_41b23300(local_24);
    }
  }
  else {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 10) {
      ::QVariant::toString();
    }
    else {
      *in_r0 = &QArrayData::shared_null;
    }
  }
  ::QVariant::~QVariant((QVariant *)aQStack_20);
  return;
}
