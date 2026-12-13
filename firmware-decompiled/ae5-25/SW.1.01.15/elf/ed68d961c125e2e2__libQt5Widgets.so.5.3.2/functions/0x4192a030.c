// 功能：功能未能确认；可见对 QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier 的调用。
// 名称：FUN_4192a030
// 地址：0x4192a030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192a030(int param_1)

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
  if (((DAT_41a3a680 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41a3a680), iVar2 != 0)) {
    DAT_41a3a684 = &LAB_419294b8_1;
    __cxa_guard_release(&DAT_41a3a680);
    __aeabi_atexit(&DAT_41a3a684,&LAB_4192a19c_1,&DAT_41a3a3e0,&LAB_4192a19c_1,iVar3,&LAB_4192a19c_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41a3a684,param_1,iVar1);
  return;
}
