// 功能：功能未能确认；可见对 progressUnZIP、QTimer::stop 的调用。
// 名称：slots_zipPro
// 地址：0x16fcc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_zipPro() */

void __thiscall OTAModule::slots_zipPro(OTAModule *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x1c) + 3;
  *(int *)(this + 0x1c) = iVar1;
  if (iVar1 < 0x62) {
    progressUnZIP(this,iVar1);
    return;
  }
  *(undefined4 *)(this + 0x1c) = 0x61;
  QTimer::stop();
  return;
}
