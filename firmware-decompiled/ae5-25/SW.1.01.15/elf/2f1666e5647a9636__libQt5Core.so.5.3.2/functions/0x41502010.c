// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_41502010
// 地址：0x41502010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41502010(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178d508;
  FUN_414fcefc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QSystemLocale::CurrencyToStringArgument");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,FUN_41501ee0 + 1,FUN_41501e48 + 1,&LAB_41501edc_1,&LAB_41501e94_1,
                       0x18,0x103,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_414fcefc();
    DAT_4178d508 = iVar1;
  }
  return iVar1;
}
