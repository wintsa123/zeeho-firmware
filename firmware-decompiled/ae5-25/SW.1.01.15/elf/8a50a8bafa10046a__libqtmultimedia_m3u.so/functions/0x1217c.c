// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_00023120、DAT_00023124，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x1217c
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_00023120;
  DataMemoryBarrier(0x1b);
  if (((DAT_00023120 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00023120), iVar1 != 0)) {
    DAT_00023124 = uVar3 & 1;
    DAT_00023128 = uVar3 & 1;
    __cxa_guard_release(&DAT_00023120);
    __aeabi_atexit(&DAT_00023124,FUN_00012274 + 1,&DAT_00023118,FUN_00012274 + 1,param_1,
                   FUN_00012274 + 1);
  }
  if (((DAT_00023124 == 0) || (*(int *)(DAT_00023124 + 4) == 0)) || (DAT_00023128 == 0)) {
    pvVar2 = operator_new(0xc);
    FUN_000119c4(pvVar2,0);
    FUN_00012280(&DAT_00023124,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_00023124 != 0) && (uVar3 = 0, *(int *)(DAT_00023124 + 4) != 0)) {
    uVar3 = DAT_00023128;
  }
  return uVar3;
}
