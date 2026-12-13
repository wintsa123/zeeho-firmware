// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem3 的调用。
// 名称：ReInit
// 地址：0x13a178
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::ReInit(QSharedPointer<OperatorWidget>) */

void AmbientLight::ReInit(undefined4 param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem3();
    slot_setItem3_updata(param_1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
  }
  return;
}
