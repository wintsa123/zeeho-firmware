// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b301d2、FUN_41b2ff20、QTextCursorPrivate::aboutToRemoveCell、FUN_41b30144，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2db2e
// 地址：0x41b2db2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2db2e(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [4];
  int local_24;
  int *local_20;

  FUN_41b301d2(auStack_28,param_1 + 0xa4);
  while (iVar1 = FUN_41b2ff20(auStack_28), iVar1 != 0) {
    iVar1 = *local_20;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      QTextCursorPrivate::aboutToRemoveCell(iVar1,param_2);
    }
    local_20 = local_20 + 1;
  }
  FUN_41b30144(auStack_28);
  return;
}
