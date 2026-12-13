// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_41501f84
// 地址：0x41501f84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41501f84(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178d50c;
  FUN_414fcefc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QList<Qt::DayOfWeek>");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,FUN_415020b6 + 1,FUN_41502604 + 1,&LAB_415020b2_1,FUN_415025e0 + 1
                       ,4,0x107,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_414fcefc();
    DAT_4178d50c = iVar1;
  }
  return iVar1;
}
