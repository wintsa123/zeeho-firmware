// 功能：实现 end：处理相关业务逻辑；调用 QTextFrame::end、QTextObject::docHandle、firstPosition、FUN_41b2742e、lastPosition，返回处理结果。
// 名称：end
// 地址：0x41b266e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::end() const */

void QTextFrame::end(void)

{
  iterator *in_r0;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QTextObject *in_r1;

  iVar1 = QTextObject::docHandle(in_r1);
  uVar2 = firstPosition();
  iVar3 = FUN_41b2742e(iVar1 + 0x9c,uVar2,0);
  iVar4 = lastPosition((QTextFrame *)in_r1);
  iVar1 = FUN_41b2742e(iVar1 + 0x9c,iVar4 + 1,0);
  iterator::iterator(in_r0,(QTextFrame *)in_r1,iVar1,iVar3,iVar1);
  return;
}
