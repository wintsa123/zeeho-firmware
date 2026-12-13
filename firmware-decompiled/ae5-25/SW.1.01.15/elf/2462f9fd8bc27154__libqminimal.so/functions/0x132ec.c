// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x132ec
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QPlatformIntegrationPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00025134;
  DataMemoryBarrier(0x1b);
  if (((DAT_00025134 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00025134), iVar1 != 0)) {
    DAT_00025138 = uVar2 & 1;
    DAT_0002513c = uVar2 & 1;
    __cxa_guard_release(&DAT_00025134);
    __aeabi_atexit(&DAT_00025138,FUN_0001341a + 1,&DAT_0002512c,FUN_0001341a + 1,param_1,
                   FUN_0001341a + 1);
  }
  if (((DAT_00025138 == 0) || (*(int *)(DAT_00025138 + 4) == 0)) || (DAT_0002513c == 0)) {
    this = operator_new(8);
    QPlatformIntegrationPlugin::QPlatformIntegrationPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_0001328e_1_00024c98;
    FUN_00013426(&DAT_00025138,this);
  }
  uVar2 = 0;
  if ((DAT_00025138 != 0) && (uVar2 = 0, *(int *)(DAT_00025138 + 4) != 0)) {
    uVar2 = DAT_0002513c;
  }
  return uVar2;
}
