// 功能：实现 positionInBlock：处理相关业务逻辑；调用 QTextCursor::positionInBlock、FUN_41b3f9e2、QTextBlock::position，根据条件分支处理，返回处理结果。
// 名称：positionInBlock
// 地址：0x41b3d7f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::positionInBlock() const */

int QTextCursor::positionInBlock(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  QTextBlock aQStack_18 [12];

  iVar1 = *in_r0;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
      FUN_41b3f9e2(aQStack_18);
      iVar1 = QTextBlock::position(aQStack_18);
      iVar2 = iVar2 - iVar1;
    }
  }
  return iVar2;
}
