// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem4 的调用。
// 名称：slot_OK
// 地址：0x165326
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::slot_OK() */

void __thiscall CommonMessageBox::slot_OK(CommonMessageBox *this)

{
  int iVar1;
  char local_14;

  IpcModule::getInstance();
  IpcModule::get_ipc_setItem4();
  if (local_14 != '\0') {
    iVar1 = MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_tx_soundeffect_play(iVar1);
  }
  if ((this[0xc0] == (CommonMessageBox)0x0) || (iVar1 = *(int *)(this + 0xcc), iVar1 == 0)) {
    btnClicked(this,0);
    QObject::deleteLater();
    return;
  }
  if (*(int *)(iVar1 + 8) < 0) {
    QTimer::start(iVar1);
    *(undefined4 *)(this + 200) = 0;
    this[0xc1] = (CommonMessageBox)0x1;
  }
  return;
}
