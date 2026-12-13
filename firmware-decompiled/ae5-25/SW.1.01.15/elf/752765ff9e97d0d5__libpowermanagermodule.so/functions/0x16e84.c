// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x16e84
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  PowerManagerModulePlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00029278;
  DataMemoryBarrier(0x1b);
  if (((DAT_00029278 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00029278), iVar1 != 0)) {
    DAT_0002927c = uVar2 & 1;
    DAT_00029280 = uVar2 & 1;
    __cxa_guard_release(&DAT_00029278);
    __aeabi_atexit(&DAT_0002927c,QPointer<QObject>::~QPointer,&DAT_00029270,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0002927c == 0) || (*(int *)(DAT_0002927c + 4) == 0)) || (DAT_00029280 == 0)) {
    this = operator_new(0x18);
    PowerManagerModulePlugin::PowerManagerModulePlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0002927c,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0002927c != 0) && (uVar2 = 0, *(int *)(DAT_0002927c + 4) != 0)) {
    uVar2 = DAT_00029280;
  }
  return uVar2;
}
