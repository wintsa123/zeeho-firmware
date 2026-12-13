// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem4 的调用。
// 名称：VHAL_Lockset
// 地址：0x13dc64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::VHAL_Lockset(QString, int) */

void __thiscall LockSet::VHAL_Lockset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem4();
    iVar2 = QString::operator==(param_2,&DAT_0018db24);
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,&DAT_0019f41c);
      param_3 = local_28;
      if ((iVar2 == 0) && (iVar2 = QString::operator==(param_2,&DAT_0019f429), iVar2 == 0)) {
        return;
      }
    }
    IpcModule::ipc_set_setItem4(iVar1,local_2c,param_3,uStack_24,uStack_20,uStack_1c);
  }
  return;
}
