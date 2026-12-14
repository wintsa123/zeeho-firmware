// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024b5a、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_000590f0、LAB_0002a858_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ae9c
// 地址：0x2ae9c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002ae9c(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_000590f0;
  FUN_00024b5a();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_0002a85c + 1,FUN_0002a820 + 1,&LAB_0002a858_1,FUN_0002a844 + 1
                       ,4,0x103,0);
    FUN_00022f3c(acStack_1c);
    FUN_00024b5a();
    DAT_000590f0 = iVar1;
  }
  return iVar1;
}
