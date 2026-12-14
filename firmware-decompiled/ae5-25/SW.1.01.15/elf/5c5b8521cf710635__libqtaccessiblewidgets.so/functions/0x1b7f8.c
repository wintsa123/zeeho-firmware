// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_0003858c、DAT_00038590，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x1b7f8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_0003858c;
  DataMemoryBarrier(0x1b);
  if (((DAT_0003858c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0003858c), iVar1 != 0)) {
    DAT_00038590 = uVar3 & 1;
    DAT_00038594 = uVar3 & 1;
    __cxa_guard_release(&DAT_0003858c);
    __aeabi_atexit(&DAT_00038590,FUN_0001b952 + 1,&DAT_00038584,FUN_0001b952 + 1,param_1,
                   FUN_0001b952 + 1);
  }
  if (((DAT_00038590 == 0) || (*(int *)(DAT_00038590 + 4) == 0)) || (DAT_00038594 == 0)) {
    pvVar2 = operator_new(8);
    FUN_0001af08();
    FUN_0001b95e(&DAT_00038590,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_00038590 != 0) && (uVar3 = 0, *(int *)(DAT_00038590 + 4) != 0)) {
    uVar3 = DAT_00038594;
  }
  return uVar3;
}
