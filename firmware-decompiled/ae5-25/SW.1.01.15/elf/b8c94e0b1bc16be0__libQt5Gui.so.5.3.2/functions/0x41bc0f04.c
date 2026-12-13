// 功能：功能未能确认；可见对 QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier 的调用。
// 名称：FUN_41bc0f04
// 地址：0x41bc0f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc0f04(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_41adc2e8();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfae08 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfae08), iVar2 != 0)) {
    DAT_41bfae0c = &LAB_41bc0b58_1;
    __cxa_guard_release(&DAT_41bfae08);
    __aeabi_atexit(&DAT_41bfae0c,&LAB_41bc1070_1,&DAT_41bf7cf4,&LAB_41bc1070_1,iVar3,&LAB_41bc1070_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41bfae0c,param_1,iVar1);
  return;
}
