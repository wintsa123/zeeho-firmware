// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem4 的调用。
// 名称：DefaultOp
// 地址：0x1652f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::DefaultOp() */

void CommonMessageBox::DefaultOp(void)

{
  int iVar1;
  char local_14;

  IpcModule::getInstance();
  IpcModule::get_ipc_setItem4();
  if (local_14 != '\0') {
    iVar1 = MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_tx_soundeffect_play(iVar1);
  }
  QObject::deleteLater();
  return;
}
