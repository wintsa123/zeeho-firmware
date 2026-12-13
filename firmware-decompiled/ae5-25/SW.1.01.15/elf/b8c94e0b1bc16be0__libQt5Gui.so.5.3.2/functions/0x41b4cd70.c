// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_41b4cd70
// 地址：0x41b4cd70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4cd70(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41bfabe4;
  FUN_41b469d0();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_41b4c98e + 1,FUN_41b4e3f8 + 1,&LAB_41b4c988_1,FUN_41b4e3e2 + 1
                       ,0x18,0x103,0);
    FUN_41adc2cc(acStack_1c);
    FUN_41b469d0();
    DAT_41bfabe4 = iVar1;
  }
  return iVar1;
}
