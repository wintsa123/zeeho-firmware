// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x12028
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_00024144;
  DataMemoryBarrier(0x1b);
  if (((DAT_00024144 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00024144), iVar1 != 0)) {
    DAT_00024148 = uVar3 & 1;
    DAT_0002414c = uVar3 & 1;
    __cxa_guard_release(&DAT_00024144);
    __aeabi_atexit(&DAT_00024148,FUN_0001225c + 1,&DAT_0002413c,FUN_0001225c + 1,param_1,
                   FUN_0001225c + 1);
  }
  if (((DAT_00024148 == 0) || (*(int *)(DAT_00024148 + 4) == 0)) || (DAT_0002414c == 0)) {
    pvVar2 = operator_new(8);
    FUN_00011f40();
    FUN_00012268(&DAT_00024148,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_00024148 != 0) && (uVar3 = 0, *(int *)(DAT_00024148 + 4) != 0)) {
    uVar3 = DAT_0002414c;
  }
  return uVar3;
}
