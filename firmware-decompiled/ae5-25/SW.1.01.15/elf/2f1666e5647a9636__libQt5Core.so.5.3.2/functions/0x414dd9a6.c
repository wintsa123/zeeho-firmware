// 功能：QFutureInterfaceBase：设置 ProgressRange。
// 名称：setProgressRange
// 地址：0x414dd9a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setProgressRange(int, int) */

void __thiscall
QFutureInterfaceBase::setProgressRange(QFutureInterfaceBase *this,int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_40 [4];
  undefined *local_3c [3];
  undefined4 local_30;
  int iStack_2c;
  int local_28;
  undefined1 *local_24;

  FUN_414de02c(auStack_40,*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x18) = param_1;
  *(int *)(iVar1 + 0x1c) = param_2;
  QEvent::QEvent((QEvent *)local_3c,0xb4);
  local_3c[0] = &DAT_41782b98;
  local_30 = 6;
  local_24 = QArrayData::shared_null;
  iStack_2c = param_1;
  local_28 = param_2;
  FUN_414dd620(iVar1,(QEvent *)local_3c);
  FUN_414de084((QEvent *)local_3c);
  FUN_414dd1d8(auStack_40);
  return;
}
