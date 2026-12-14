// 功能：消息框默认操作：通过 IpcModule 读取 setItem4 的提示音开关，开启时调用 MCUCOMModule::mcucom_tx_soundeffect_play 播放提示音，最后 deleteLater 关闭对话框。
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
