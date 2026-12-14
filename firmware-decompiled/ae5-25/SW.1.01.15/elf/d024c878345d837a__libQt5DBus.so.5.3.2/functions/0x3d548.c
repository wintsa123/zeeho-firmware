// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_0003c540、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_00059188、DAT_0005918c，根据条件分支处理。
// 名称：FUN_0003d548
// 地址：0x3d548
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003d548(int param_1)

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
  if (((DAT_00059188 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00059188), iVar2 != 0)) {
    DAT_0005918c = &LAB_0003b864_1;
    __cxa_guard_release(&DAT_00059188);
    __aeabi_atexit(&DAT_0005918c,&LAB_0003d6ac_1,&DAT_00058fcc,&LAB_0003d6ac_1,iVar3,&LAB_0003d6ac_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_0005918c,param_1,iVar1);
  return;
}
