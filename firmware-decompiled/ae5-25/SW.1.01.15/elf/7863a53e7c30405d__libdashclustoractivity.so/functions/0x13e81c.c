// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem1 的调用。
// 名称：VHAL_Systemset
// 地址：0x13e81c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::VHAL_Systemset(QString, int) */

void __thiscall SystemSet::VHAL_Systemset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem1();
    IpcModule::get_ipc_setItem4();
    iVar2 = QString::operator==(param_2,&DAT_0019f4c9);
    if (iVar2 != 0) {
      IpcModule::ipc_set_setItem1(iVar1,param_3,uStack_34,uStack_30);
      return;
    }
    iVar2 = QString::operator==(param_2,&DAT_0019f4d6);
    if (iVar2 != 0) {
      IpcModule::ipc_set_setItem4(iVar1,local_2c,uStack_28,param_3,uStack_20,uStack_1c);
    }
  }
  return;
}
