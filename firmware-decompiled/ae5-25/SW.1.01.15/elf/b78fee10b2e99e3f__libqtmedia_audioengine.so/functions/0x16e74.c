// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_0002932c、DAT_00029330，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x16e74
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QObject *this;
  uint uVar2;

  uVar2 = (uint)DAT_0002932c;
  DataMemoryBarrier(0x1b);
  if (((DAT_0002932c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002932c), iVar1 != 0)) {
    DAT_00029330 = uVar2 & 1;
    DAT_00029334 = uVar2 & 1;
    __cxa_guard_release(&DAT_0002932c);
    __aeabi_atexit(&DAT_00029330,FUN_00016fdc + 1,&DAT_00029324,FUN_00016fdc + 1,param_1,
                   FUN_00016fdc + 1);
  }
  if (((DAT_00029330 == 0) || (*(int *)(DAT_00029330 + 4) == 0)) || (DAT_00029334 == 0)) {
    this = operator_new(0xc);
    QObject::QObject(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00016e22_1_00028dbc;
    *(undefined ***)(this + 8) = &PTR_DAT_00028dfc;
    FUN_00016fe8(&DAT_00029330,this);
  }
  uVar2 = 0;
  if ((DAT_00029330 != 0) && (uVar2 = 0, *(int *)(DAT_00029330 + 4) != 0)) {
    uVar2 = DAT_00029334;
  }
  return uVar2;
}
