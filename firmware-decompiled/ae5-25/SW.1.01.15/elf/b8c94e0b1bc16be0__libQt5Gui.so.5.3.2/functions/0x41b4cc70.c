// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_41b4cc70
// 地址：0x41b4cc70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4cc70(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41bfabec;
  FUN_41b469d0();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_41b4cc00 + 1,FUN_41b4e374 + 1,&LAB_41b4cbfc_1,FUN_41b4e348 + 1
                       ,0x18,0x103,0);
    FUN_41adc2cc(acStack_1c);
    FUN_41b469d0();
    DAT_41bfabec = iVar1;
  }
  return iVar1;
}
