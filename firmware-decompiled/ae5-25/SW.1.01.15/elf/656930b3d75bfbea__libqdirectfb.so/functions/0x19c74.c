// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x19c74
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QPlatformIntegrationPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_000344fc;
  DataMemoryBarrier(0x1b);
  if (((DAT_000344fc & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000344fc), iVar1 != 0)) {
    DAT_00034500 = uVar2 & 1;
    DAT_00034504 = uVar2 & 1;
    __cxa_guard_release(&DAT_000344fc);
    __aeabi_atexit(&DAT_00034500,FUN_00019da2 + 1,&DAT_000344f0,FUN_00019da2 + 1,param_1,
                   FUN_00019da2 + 1);
  }
  if (((DAT_00034500 == 0) || (*(int *)(DAT_00034500 + 4) == 0)) || (DAT_00034504 == 0)) {
    this = operator_new(8);
    QPlatformIntegrationPlugin::QPlatformIntegrationPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00019c54_1_000338e4;
    FUN_00019dae(&DAT_00034500,this);
  }
  uVar2 = 0;
  if ((DAT_00034500 != 0) && (uVar2 = 0, *(int *)(DAT_00034500 + 4) != 0)) {
    uVar2 = DAT_00034504;
  }
  return uVar2;
}
