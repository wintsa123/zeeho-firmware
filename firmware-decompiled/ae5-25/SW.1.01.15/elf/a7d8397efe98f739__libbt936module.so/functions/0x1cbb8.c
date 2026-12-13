// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x1cbb8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  BT936Plugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00032398;
  DataMemoryBarrier(0x1b);
  if (((DAT_00032398 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00032398), iVar1 != 0)) {
    DAT_0003239c = uVar2 & 1;
    DAT_000323a0 = uVar2 & 1;
    __cxa_guard_release(&DAT_00032398);
    __aeabi_atexit(&DAT_0003239c,QPointer<QObject>::~QPointer,&DAT_00032388,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0003239c == 0) || (*(int *)(DAT_0003239c + 4) == 0)) || (DAT_000323a0 == 0)) {
    this = operator_new(0x18);
    BT936Plugin::BT936Plugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0003239c,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0003239c != 0) && (uVar2 = 0, *(int *)(DAT_0003239c + 4) != 0)) {
    uVar2 = DAT_000323a0;
  }
  return uVar2;
}
