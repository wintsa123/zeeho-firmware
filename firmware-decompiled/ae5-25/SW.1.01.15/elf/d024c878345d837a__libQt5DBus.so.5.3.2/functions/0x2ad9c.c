// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_0002ad9c
// 地址：0x2ad9c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002ad9c(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_000590f8;
  FUN_00024b5a();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_0002a80a + 1,FUN_0002a7ce + 1,&LAB_0002a806_1,FUN_0002a7f2 + 1
                       ,4,0x103,0);
    FUN_00022f3c(acStack_1c);
    FUN_00024b5a();
    DAT_000590f8 = iVar1;
  }
  return iVar1;
}
