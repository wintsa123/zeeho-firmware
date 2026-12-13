// 功能：功能未能确认；可见对 signal_startVerifyDownloadMd5FileProgress、QTimer::stop 的调用。
// 名称：slots_verifyDownloadMd5FileTimeout
// 地址：0x16f9c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_verifyDownloadMd5FileTimeout() */

void __thiscall OTAModule::slots_verifyDownloadMd5FileTimeout(OTAModule *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x30) + 0xf;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 0x5b) {
    signal_startVerifyDownloadMd5FileProgress(this,iVar1);
    return;
  }
  *(undefined4 *)(this + 0x30) = 0x5a;
  QTimer::stop();
  return;
}
