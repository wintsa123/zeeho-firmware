// 功能：实现 currentBlock：处理相关业务逻辑；调用 QTextFrame::iterator::currentBlock、QTextObject::docHandle，根据条件分支处理，返回处理结果。
// 名称：currentBlock
// 地址：0x41b26254
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::currentBlock() const */

void QTextFrame::iterator::currentBlock(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  undefined4 *in_r1;
  undefined4 uVar2;

  if ((QTextObject *)*in_r1 == (QTextObject *)0x0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    uVar1 = QTextObject::docHandle((QTextObject *)*in_r1);
    uVar2 = in_r1[4];
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
  }
  return;
}
