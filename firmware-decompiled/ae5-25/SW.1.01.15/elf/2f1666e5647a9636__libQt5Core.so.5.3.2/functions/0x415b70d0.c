// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_415b70d0
// 地址：0x415b70d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b70d0(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178dd3c;
  FUN_415b1dfc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QtMetaTypePrivate::QAssociativeIterableImpl");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,&DAT_415b6e6f,FUN_415b6fb0 + 1,&DAT_415b6df7,FUN_415b6f88 + 1,0x40
                       ,0x103,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_415b1dfc();
    DAT_4178dd3c = iVar1;
  }
  return iVar1;
}
