// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_0003c540、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_0005917c、DAT_00059180，根据条件分支处理。
// 名称：FUN_0003d6c8
// 地址：0x3d6c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003d6c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_0003c540();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_0005917c & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0005917c), iVar2 != 0)) {
    DAT_00059180 = &LAB_0003b8dc_1;
    __cxa_guard_release(&DAT_0005917c);
    __aeabi_atexit(&DAT_00059180,&LAB_0003d82c_1,&DAT_00058fcc,&LAB_0003d82c_1,iVar3,&LAB_0003d82c_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_00059180,param_1,iVar1);
  return;
}
