// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x18d00
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QPlatformIntegrationPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00030490;
  DataMemoryBarrier(0x1b);
  if (((DAT_00030490 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00030490), iVar1 != 0)) {
    DAT_00030494 = uVar2 & 1;
    DAT_00030498 = uVar2 & 1;
    __cxa_guard_release(&DAT_00030490);
    __aeabi_atexit(&DAT_00030494,FUN_00018e2e + 1,&DAT_00030488,FUN_00018e2e + 1,param_1,
                   FUN_00018e2e + 1);
  }
  if (((DAT_00030494 == 0) || (*(int *)(DAT_00030494 + 4) == 0)) || (DAT_00030498 == 0)) {
    this = operator_new(8);
    QPlatformIntegrationPlugin::QPlatformIntegrationPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00018ce0_1_0002f9c0;
    FUN_00018e3a(&DAT_00030494,this);
  }
  uVar2 = 0;
  if ((DAT_00030494 != 0) && (uVar2 = 0, *(int *)(DAT_00030494 + 4) != 0)) {
    uVar2 = DAT_00030498;
  }
  return uVar2;
}
