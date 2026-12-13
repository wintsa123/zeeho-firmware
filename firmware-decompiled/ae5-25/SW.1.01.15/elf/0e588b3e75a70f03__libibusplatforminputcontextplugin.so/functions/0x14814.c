// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::normalizedType 的调用。
// 名称：FUN_00014814
// 地址：0x14814
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int FUN_00014814(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_000292a0 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_000147d2 + 1,FUN_0001468c + 1,&LAB_000147ce_1,FUN_00014664 + 1
                       ,4,0x103,0);
    FUN_000146fe(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_000292a0 = iVar1;
  }
  return DAT_000292a0;
}
