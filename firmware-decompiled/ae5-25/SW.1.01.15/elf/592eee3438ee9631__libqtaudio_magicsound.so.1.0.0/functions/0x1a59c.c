// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_0002c378、DAT_0002c37c，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x1a59c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QMagicsoundPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_0002c378;
  DataMemoryBarrier(0x1b);
  if (((DAT_0002c378 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002c378), iVar1 != 0)) {
    DAT_0002c37c = uVar2 & 1;
    DAT_0002c380 = uVar2 & 1;
    __cxa_guard_release(&DAT_0002c378);
    __aeabi_atexit(&DAT_0002c37c,QPointer<QObject>::~QPointer,&DAT_0002c370,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0002c37c == 0) || (*(int *)(DAT_0002c37c + 4) == 0)) || (DAT_0002c380 == 0)) {
    this = operator_new(0xc);
    QMagicsoundPlugin::QMagicsoundPlugin(this,(QObject *)0x0);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0002c37c,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0002c37c != 0) && (uVar2 = 0, *(int *)(DAT_0002c37c + 4) != 0)) {
    uVar2 = DAT_0002c380;
  }
  return uVar2;
}
