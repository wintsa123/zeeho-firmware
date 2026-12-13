// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x13028
// 组件：libqico.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QImageIOPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00024144;
  DataMemoryBarrier(0x1b);
  if (((DAT_00024144 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00024144), iVar1 != 0)) {
    DAT_00024148 = uVar2 & 1;
    DAT_0002414c = uVar2 & 1;
    __cxa_guard_release(&DAT_00024144);
    __aeabi_atexit(&DAT_00024148,FUN_00013156 + 1,&DAT_0002413c,FUN_00013156 + 1,param_1,
                   FUN_00013156 + 1);
  }
  if (((DAT_00024148 == 0) || (*(int *)(DAT_00024148 + 4) == 0)) || (DAT_0002414c == 0)) {
    this = operator_new(8);
    QImageIOPlugin::QImageIOPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00013006_1_00023e9c;
    FUN_00013162(&DAT_00024148,this);
  }
  uVar2 = 0;
  if ((DAT_00024148 != 0) && (uVar2 = 0, *(int *)(DAT_00024148 + 4) != 0)) {
    uVar2 = DAT_0002414c;
  }
  return uVar2;
}
