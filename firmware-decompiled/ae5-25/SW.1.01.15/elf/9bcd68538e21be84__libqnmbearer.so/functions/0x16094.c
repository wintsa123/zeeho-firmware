// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001310c、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00015fb0，操作全局量 DAT_0002a2f0、LAB_00015da8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00016094
// 地址：0x16094
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_00016094(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_0002a2f0;
  FUN_0001310c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&LAB_00015da8_1,FUN_00015f06 + 1,&LAB_00015c4a_1,FUN_00015c4c + 1,
                       0x40,0x103,0);
    FUN_00015fb0(acStack_1c);
    FUN_0001310c();
    DAT_0002a2f0 = iVar1;
  }
  return iVar1;
}
