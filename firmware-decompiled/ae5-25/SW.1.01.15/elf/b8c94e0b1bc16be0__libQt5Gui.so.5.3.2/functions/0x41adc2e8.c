// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::normalizedType 的调用。
// 名称：FUN_41adc2e8
// 地址：0x41adc2e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41adc2e8(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_41bfa7fc == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_41adc1fd,FUN_41adc280 + 1,&DAT_41adc119,FUN_41adc11a + 1,0x38
                       ,0x103,0);
    FUN_41adc2cc(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_41bfa7fc = iVar1;
  }
  return DAT_41bfa7fc;
}
