// 功能：功能未能确认；可见对 QStandardItem::flags、QStandardItem::setFlags 的调用。
// 名称：FUN_41bbaaec
// 地址：0x41bbaaec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbaaec(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  QStandardItem *this;

  this = *(QStandardItem **)(param_1 + 0x1c);
  uVar1 = QStandardItem::flags(this);
  if (param_2 == 0) {
    param_3 = uVar1 & ~param_3;
  }
  else {
    param_3 = param_3 | uVar1;
  }
  QStandardItem::setFlags(this,param_3);
  return;
}
