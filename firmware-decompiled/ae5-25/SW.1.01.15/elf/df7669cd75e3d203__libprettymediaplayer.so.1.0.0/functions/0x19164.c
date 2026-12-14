// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_0002c358、DAT_0002c35c，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x19164
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QObject *this;
  uint uVar2;

  uVar2 = (uint)DAT_0002c358;
  DataMemoryBarrier(0x1b);
  if (((DAT_0002c358 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002c358), iVar1 != 0)) {
    DAT_0002c35c = uVar2 & 1;
    DAT_0002c360 = uVar2 & 1;
    __cxa_guard_release(&DAT_0002c358);
    __aeabi_atexit(&DAT_0002c35c,QPointer<QObject>::~QPointer,&DAT_0002c344,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0002c35c == 0) || (*(int *)(DAT_0002c35c + 4) == 0)) || (DAT_0002c360 == 0)) {
    this = operator_new(0x18);
    QObject::QObject(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_metaObject_0002bdc8;
    *(undefined ***)(this + 8) = &PTR_create_0002be14;
    *(undefined ***)(this + 0x10) = &PTR__QFunnyPlayerServicePlugin_0002be40;
    *(undefined ***)(this + 0xc) = &PTR__QFunnyPlayerServicePlugin_0002be2c;
    *(undefined4 **)(this + 0x14) = &QListData::shared_null;
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0002c35c,this);
  }
  uVar2 = 0;
  if ((DAT_0002c35c != 0) && (uVar2 = 0, *(int *)(DAT_0002c35c + 4) != 0)) {
    uVar2 = DAT_0002c360;
  }
  return uVar2;
}
