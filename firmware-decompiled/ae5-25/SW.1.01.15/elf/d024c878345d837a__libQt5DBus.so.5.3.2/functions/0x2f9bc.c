// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_0002f9bc
// 地址：0x2f9bc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002f9bc(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_0005910c;
  FUN_0002f102();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_0002f926 + 1,FUN_0002f8d4 + 1,&LAB_0002f922_1,&LAB_0002f8ac_1,
                       4,0x103,0);
    FUN_00022f3c(acStack_1c);
    FUN_0002f102();
    DAT_0005910c = iVar1;
  }
  return iVar1;
}
