// 功能：功能未能确认；可见对 DIALOG_INFO::DIALOG_INFO、showFaultDialog 的调用。
// 名称：slot_debugtimer
// 地址：0xec11c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::slot_debugtimer() */

void __thiscall BaseDialog::slot_debugtimer(BaseDialog *this)

{
  undefined4 *local_48 [5];
  undefined4 local_34;
  undefined2 local_30;
  DIALOG_INFO aDStack_2c [28];

  local_48[0] = &QArrayData::shared_null;
  local_34 = 0;
  local_30 = 0x100;
  DIALOG_INFO::DIALOG_INFO(aDStack_2c,(DIALOG_INFO *)local_48);
  showFaultDialog(this,aDStack_2c);
  QString::~QString((QString *)aDStack_2c);
  QString::~QString((QString *)local_48);
  return;
}
