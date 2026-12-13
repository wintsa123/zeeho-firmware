// 功能：功能未能确认；可见对 QVariant、QArrayData::deallocate 的调用。
// 名称：FUN_41ba6816
// 地址：0x41ba6816
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba6816(QArrayData *param_1)

{
  QVariant *this;
  undefined8 uVar1;

  uVar1 = FUN_41ba67d2(param_1,param_1 + *(int *)(param_1 + 0xc));
  for (this = (QVariant *)((ulonglong)uVar1 >> 0x20); (QVariant *)uVar1 != this; this = this + 0x10)
  {
    QVariant::~QVariant(this);
  }
  QArrayData::deallocate(param_1,0x10,8);
  return;
}
