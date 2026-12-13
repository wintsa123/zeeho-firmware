// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x17c6b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  DashClustorActivity *this;
  uint uVar2;

  uVar2 = (uint)DAT_021370f4;
  DataMemoryBarrier(0x1b);
  if (((DAT_021370f4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_021370f4), iVar1 != 0)) {
    DAT_021370f8 = uVar2 & 1;
    DAT_021370fc = uVar2 & 1;
    __cxa_guard_release(&DAT_021370f4);
    __aeabi_atexit(&DAT_021370f8,QPointer<QObject>::~QPointer,&DAT_02135d08,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_021370f8 == 0) || (*(int *)(DAT_021370f8 + 4) == 0)) || (DAT_021370fc == 0)) {
    this = operator_new(0x18);
    DashClustorActivity::DashClustorActivity(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_021370f8,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_021370f8 != 0) && (uVar2 = 0, *(int *)(DAT_021370f8 + 4) != 0)) {
    uVar2 = DAT_021370fc;
  }
  return uVar2;
}
