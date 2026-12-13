// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x303ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  EasyConnectPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_000596c8;
  DataMemoryBarrier(0x1b);
  if (((DAT_000596c8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000596c8), iVar1 != 0)) {
    DAT_000596cc = uVar2 & 1;
    DAT_000596d0 = uVar2 & 1;
    __cxa_guard_release(&DAT_000596c8);
    __aeabi_atexit(&DAT_000596cc,QPointer<QObject>::~QPointer,&DAT_00049628,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_000596cc == 0) || (*(int *)(DAT_000596cc + 4) == 0)) || (DAT_000596d0 == 0)) {
    this = operator_new(0x18);
    EasyConnectPlugin::EasyConnectPlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_000596cc,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_000596cc != 0) && (uVar2 = 0, *(int *)(DAT_000596cc + 4) != 0)) {
    uVar2 = DAT_000596d0;
  }
  return uVar2;
}
