// 功能：Qt 插件实例入口：线程安全初始化静态 QPointer<QObject>，按需创建 OTAModulePlugin 并返回其 QObject 指针，实例不存在时返回空。
// 名称：qt_plugin_instance
// 地址：0x1c248
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  OTAModulePlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00030494;
  DataMemoryBarrier(0x1b);
  if (((DAT_00030494 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00030494), iVar1 != 0)) {
    DAT_0003049c = uVar2 & 1;
    DAT_000304a0 = uVar2 & 1;
    __cxa_guard_release(&DAT_00030494);
    __aeabi_atexit(&DAT_0003049c,QPointer<QObject>::~QPointer,&DAT_0003048c,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0003049c == 0) || (*(int *)(DAT_0003049c + 4) == 0)) || (DAT_000304a0 == 0)) {
    this = operator_new(0x18);
    OTAModulePlugin::OTAModulePlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0003049c,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0003049c != 0) && (uVar2 = 0, *(int *)(DAT_0003049c + 4) != 0)) {
    uVar2 = DAT_000304a0;
  }
  return uVar2;
}
