// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003aad4、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_00059200、DAT_0003bd71，根据条件分支处理，返回处理结果。
// 名称：FUN_0003c540
// 地址：0x3c540
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003c540(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_00059200;
  FUN_0003aad4();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_0003bd71,FUN_0003c440 + 1,&DAT_0003b6bd,FUN_0003b6be + 1,0x38
                       ,0x103,0);
    FUN_00022f3c(acStack_1c);
    FUN_0003aad4();
    DAT_00059200 = iVar1;
  }
  return iVar1;
}
