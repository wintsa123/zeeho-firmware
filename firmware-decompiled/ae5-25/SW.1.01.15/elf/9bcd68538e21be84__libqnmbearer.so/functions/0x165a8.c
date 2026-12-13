// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// 名称：FUN_000165a8
// 地址：0x165a8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_000165a8(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_0002a2e4;
  FUN_0001310c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_000166a8 + 1,FUN_000167bc + 1,&LAB_000166a4_1,FUN_00016798 + 1
                       ,4,0x103,0);
    if (0 < iVar1) {
      FUN_00016520();
    }
    FUN_00015fb0(acStack_1c);
    FUN_0001310c();
    DAT_0002a2e4 = iVar1;
  }
  return iVar1;
}
