// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::normalizedType 的调用。
// 名称：FUN_41b24e3c
// 地址：0x41b24e3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b24e3c(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_41bfabdc == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_41b24b2d,FUN_41b24abc + 1,&DAT_41b24a9d,&LAB_41b24aa0_1,0xc,
                       0x103,0);
    FUN_41adc2cc(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_41bfabdc = iVar1;
  }
  return DAT_41bfabdc;
}
