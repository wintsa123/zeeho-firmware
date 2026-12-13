// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem1 的调用。
// 名称：ReInit
// 地址：0x14150c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::ReInit(QSharedPointer<OperatorWidget>) */

void LanguageSet::ReInit(LanguageSet *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem1();
    slot_setItem1_updata(param_1,local_1c,uStack_18,uStack_14);
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,0);
  return;
}
