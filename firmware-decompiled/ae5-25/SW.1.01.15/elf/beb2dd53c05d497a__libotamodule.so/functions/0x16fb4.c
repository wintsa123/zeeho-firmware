// 功能：功能未能确认；可见对 signal_startVerifyPackBinFileProgress、QTimer::stop 的调用。
// 名称：slots_verifyPackBinFileTimeout
// 地址：0x16fb4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_verifyPackBinFileTimeout() */

void __thiscall OTAModule::slots_verifyPackBinFileTimeout(OTAModule *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x38) + 0xf;
  *(int *)(this + 0x38) = iVar1;
  if (iVar1 < 0x5b) {
    signal_startVerifyPackBinFileProgress(this,iVar1);
    return;
  }
  *(undefined4 *)(this + 0x38) = 0x5a;
  QTimer::stop();
  return;
}
