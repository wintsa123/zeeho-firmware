// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024b5a、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_000590f4、LAB_0002af54_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ae1c
// 地址：0x2ae1c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002ae1c(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_000590f4;
  FUN_00024b5a();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_0002af58 + 1,FUN_0002c1b4 + 1,&LAB_0002af54_1,FUN_0002c190 + 1
                       ,4,0x103,0);
    FUN_00022f3c(acStack_1c);
    FUN_00024b5a();
    DAT_000590f4 = iVar1;
  }
  return iVar1;
}
