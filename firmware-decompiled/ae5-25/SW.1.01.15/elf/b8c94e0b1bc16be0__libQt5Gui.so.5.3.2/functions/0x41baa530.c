// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba67de、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41adc2cc，操作全局量 DAT_41bfadfc、DAT_41baa141，根据条件分支处理，返回处理结果。
// 名称：FUN_41baa530
// 地址：0x41baa530
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41baa530(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41bfadfc;
  FUN_41ba67de();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_41baa141,FUN_41baa150 + 1,&DAT_41baa105,&LAB_41baa106_1,4,
                       0x103,0);
    FUN_41adc2cc(acStack_1c);
    FUN_41ba67de();
    DAT_41bfadfc = iVar1;
  }
  return iVar1;
}
