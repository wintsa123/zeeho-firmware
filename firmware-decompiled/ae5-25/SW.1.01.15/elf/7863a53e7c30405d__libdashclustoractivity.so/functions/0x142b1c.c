// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem1 的调用。
// 名称：VHAL_Timeset
// 地址：0x142b1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::VHAL_Timeset(QString, int) */

void __thiscall TimeSet::VHAL_Timeset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined2 uStack_20;
  undefined4 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem1();
    iVar2 = QString::operator==(param_2,&DAT_0019fa56);
    if (iVar2 != 0) {
      uStack_20 = CONCAT11(param_3,(undefined1)uStack_20);
      IpcModule::ipc_set_setItem1(iVar1,local_24,uStack_20,uStack_1c);
      return;
    }
    iVar1 = QString::operator==(param_2,&DAT_0019fa62);
    if (iVar1 != 0) {
      iVar1 = MCUCOMModule::getInstance();
      MCUCOMModule::mcucom_set_online_time_switch(iVar1);
      return;
    }
  }
  return;
}
