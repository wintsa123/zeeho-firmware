// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_000261bc、DAT_000261c0，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x12850
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_000261bc;
  DataMemoryBarrier(0x1b);
  if (((DAT_000261bc & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000261bc), iVar1 != 0)) {
    DAT_000261c0 = uVar3 & 1;
    DAT_000261c4 = uVar3 & 1;
    __cxa_guard_release(&DAT_000261bc);
    __aeabi_atexit(&DAT_000261c0,FUN_0001296e + 1,&DAT_000261b4,FUN_0001296e + 1,param_1,
                   FUN_0001296e + 1);
  }
  if (((DAT_000261c0 == 0) || (*(int *)(DAT_000261c0 + 4) == 0)) || (DAT_000261c4 == 0)) {
    pvVar2 = operator_new(8);
    FUN_00012828();
    FUN_0001297a(&DAT_000261c0,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_000261c0 != 0) && (uVar3 = 0, *(int *)(DAT_000261c0 + 4) != 0)) {
    uVar3 = DAT_000261c4;
  }
  return uVar3;
}
