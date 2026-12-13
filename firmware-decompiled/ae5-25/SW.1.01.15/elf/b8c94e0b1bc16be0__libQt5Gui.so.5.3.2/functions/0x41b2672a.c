// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：next
// 地址：0x41b2672a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::next() const */

void QTextBlock::next(void)

{
  int *in_r0;
  int iVar1;
  QTextBlock *in_r1;
  int iVar2;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = 0;
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)in_r1;
    iVar1 = FUN_41b27578(iVar2 + 0x9c,*(undefined4 *)(in_r1 + 4));
    *in_r0 = iVar2;
  }
  in_r0[1] = iVar1;
  return;
}
