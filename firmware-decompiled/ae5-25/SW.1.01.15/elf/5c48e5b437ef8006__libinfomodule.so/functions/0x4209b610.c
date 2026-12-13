// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x4209b610
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  InfoModulePlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_420b06cc;
  DataMemoryBarrier(0x1b);
  if (((DAT_420b06cc & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_420b06cc), iVar1 != 0)) {
    DAT_420b06d0 = uVar2 & 1;
    DAT_420b06d4 = uVar2 & 1;
    __cxa_guard_release(&DAT_420b06cc);
    __aeabi_atexit(&DAT_420b06d0,QPointer<QObject>::~QPointer,&DAT_420b06c4,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_420b06d0 == 0) || (*(int *)(DAT_420b06d0 + 4) == 0)) || (DAT_420b06d4 == 0)) {
    this = operator_new(0x18);
    InfoModulePlugin::InfoModulePlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_420b06d0,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_420b06d0 != 0) && (uVar2 = 0, *(int *)(DAT_420b06d0 + 4) != 0)) {
    uVar2 = DAT_420b06d4;
  }
  return uVar2;
}
