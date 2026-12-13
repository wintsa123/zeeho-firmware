// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_00016114
// 地址：0x16114
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_00016114(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_0002a2e8;
  FUN_0001310c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_00015ffe + 1,FUN_00015f7c + 1,&LAB_00015ffa_1,FUN_00015f54 + 1
                       ,4,0x103,0);
    FUN_00015fb0(acStack_1c);
    FUN_0001310c();
    DAT_0002a2e8 = iVar1;
  }
  return iVar1;
}
