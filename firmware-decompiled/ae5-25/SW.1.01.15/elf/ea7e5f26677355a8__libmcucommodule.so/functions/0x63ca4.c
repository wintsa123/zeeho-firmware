// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x63ca4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  MCUCOMPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_0009a1f4;
  DataMemoryBarrier(0x1b);
  if (((DAT_0009a1f4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0009a1f4), iVar1 != 0)) {
    DAT_0009a1f8 = uVar2 & 1;
    DAT_0009a1fc = uVar2 & 1;
    __cxa_guard_release(&DAT_0009a1f4);
    __aeabi_atexit(&DAT_0009a1f8,QPointer<QObject>::~QPointer,&DAT_0009983c,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0009a1f8 == 0) || (*(int *)(DAT_0009a1f8 + 4) == 0)) || (DAT_0009a1fc == 0)) {
    this = operator_new(0x18);
    MCUCOMPlugin::MCUCOMPlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0009a1f8,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0009a1f8 != 0) && (uVar2 = 0, *(int *)(DAT_0009a1f8 + 4) != 0)) {
    uVar2 = DAT_0009a1fc;
  }
  return uVar2;
}
