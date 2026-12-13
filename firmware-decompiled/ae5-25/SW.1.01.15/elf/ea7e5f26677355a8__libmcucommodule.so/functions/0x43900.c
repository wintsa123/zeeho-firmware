// 功能：功能未能确认；可见对 mcucom_getBluetoothModule_init 的调用。
// 名称：moduleStateChanged
// 地址：0x43900
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState) */

void __thiscall MCUCOMModule::moduleStateChanged(MCUCOMModule *this,QString *param_1,int param_3)

{
  int iVar1;

  iVar1 = QString::operator==(param_1,"bluetooth");
  if ((iVar1 == 0) || (param_3 != 2)) {
    return;
  }
  mcucom_getBluetoothModule_init(this);
  return;
}
