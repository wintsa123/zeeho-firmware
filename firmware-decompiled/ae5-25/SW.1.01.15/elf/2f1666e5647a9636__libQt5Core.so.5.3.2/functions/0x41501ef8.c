// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_41501ef8
// 地址：0x41501ef8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41501ef8(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178d510;
  FUN_414fcefc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QStringRef");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,&DAT_41501b4b,FUN_41501b52 + 1,&DAT_41501b31,&LAB_41501b32_1,0xc,
                       0x104,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_414fcefc();
    DAT_4178d510 = iVar1;
  }
  return iVar1;
}
