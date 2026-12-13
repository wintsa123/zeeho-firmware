// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::normalizedType 的调用。
// 名称：FUN_00015f30
// 地址：0x15f30
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int FUN_00015f30(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_000292b0 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_00015f18 + 1,FUN_00015ef0 + 1,&LAB_00015ed4_1,FUN_00015ed8 + 1
                       ,0x10,0x103,0);
    FUN_000146fe(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_000292b0 = iVar1;
  }
  return DAT_000292b0;
}
