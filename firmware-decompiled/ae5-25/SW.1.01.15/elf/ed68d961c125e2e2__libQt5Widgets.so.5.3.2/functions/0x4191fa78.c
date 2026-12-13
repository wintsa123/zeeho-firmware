// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_4191fa78
// 地址：0x4191fa78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191fa78(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41a3a66c;
  FUN_4191c02c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_4191f81f,FUN_4191f8ec + 1,&DAT_4191f6f9,FUN_4191f6fa + 1,0x38
                       ,0x103,0);
    FUN_41873c34(acStack_1c);
    FUN_4191c02c();
    DAT_41a3a66c = iVar1;
  }
  return iVar1;
}
