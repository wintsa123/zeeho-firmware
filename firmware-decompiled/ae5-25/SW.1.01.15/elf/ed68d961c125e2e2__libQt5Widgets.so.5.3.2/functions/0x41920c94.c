// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_4191fa78、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41a3a650、DAT_41a3a654，根据条件分支处理。
// 名称：FUN_41920c94
// 地址：0x41920c94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41920c94(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_4191fa78();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a650 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41a3a650), iVar2 != 0)) {
    DAT_41a3a654 = FUN_419210dc + 1;
    __cxa_guard_release(&DAT_41a3a650);
    __aeabi_atexit(&DAT_41a3a654,&LAB_419210a8_1,&DAT_41a3a3e0,&LAB_419210a8_1,iVar3,&LAB_419210a8_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41a3a654,param_1,iVar1);
  return;
}
