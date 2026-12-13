// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x12064
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_00025164;
  DataMemoryBarrier(0x1b);
  if (((DAT_00025164 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00025164), iVar1 != 0)) {
    DAT_00025168 = uVar3 & 1;
    DAT_0002516c = uVar3 & 1;
    __cxa_guard_release(&DAT_00025164);
    __aeabi_atexit(&DAT_00025168,FUN_00012182 + 1,&DAT_0002515c,FUN_00012182 + 1,param_1,
                   FUN_00012182 + 1);
  }
  if (((DAT_00025168 == 0) || (*(int *)(DAT_00025168 + 4) == 0)) || (DAT_0002516c == 0)) {
    pvVar2 = operator_new(8);
    FUN_0001203c();
    FUN_0001218e(&DAT_00025168,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_00025168 != 0) && (uVar3 = 0, *(int *)(DAT_00025168 + 4) != 0)) {
    uVar3 = DAT_0002516c;
  }
  return uVar3;
}
