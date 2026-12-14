// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::block、QTextBlock::layout、QTextLayout::preeditAreaText、FUN_4186e0ca，根据条件分支处理，返回处理结果。
// 名称：FUN_4190a73c
// 地址：0x4190a73c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4190a73c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QTextCursor::block();
  iVar1 = QTextBlock::layout();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    QTextLayout::preeditAreaText();
    bVar2 = *(int *)(local_18 + 4) != 0;
    FUN_4186e0ca(&local_18);
  }
  return bVar2;
}
