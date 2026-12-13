// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem2 的调用。
// 名称：ReInit
// 地址：0x1389a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::ReInit(QSharedPointer<OperatorWidget>) */

void MotoSet::ReInit(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined3 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem2();
    slot_setItem2_updata(param_1,local_48,uStack_44,uStack_40,local_3c);
    IpcModule::get_ipc_setItem3();
    slot_setItem3_updata(param_1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
    uVar2 = (undefined1)((uint)uStack_14 >> 0x18);
    IpcModule::get_ipc_setItem4();
    slot_setItem4_updata(param_1,local_38,uStack_34,uStack_30,local_2c,CONCAT13(uVar2,uStack_28));
  }
  return;
}
