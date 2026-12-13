// 功能：QAction：设置 Checked。
// 名称：setChecked
// 地址：0x4186d9c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setChecked(bool) */

void __thiscall QAction::setChecked(QAction *this,bool param_1)

{
  int iVar1;
  QActionPrivate *this_00;
  QAction *local_18;
  QAction *pQStack_14;

  pQStack_14 = (QAction *)(uint)param_1;
  this_00 = *(QActionPrivate **)(this + 4);
  if (((int)((uint)(byte)this_00[0x80] << 0x1b) < 0) &&
     ((QAction *)-((int)((uint)(byte)this_00[0x80] << 0x1a) >> 0x1f) != pQStack_14)) {
    local_18 = this;
    local_18 = (QAction *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    this_00[0x80] = (QActionPrivate)((byte)this_00[0x80] & 0xdf | param_1 << 5);
    pQStack_14 = this;
    QActionPrivate::sendDataChanged(this_00);
    iVar1 = FUN_4186e0fe(&local_18);
    if (iVar1 != 0) {
      toggled(SUB41(this,0));
    }
    FUN_4186e0e4(&local_18);
  }
  return;
}
