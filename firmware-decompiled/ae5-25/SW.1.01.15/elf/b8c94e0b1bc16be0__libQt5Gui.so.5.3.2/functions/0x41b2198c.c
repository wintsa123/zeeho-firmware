// 功能：功能未能确认；可见对 QTextLine::setNumColumns、QTextEngine::freeMemory 的调用。
// 名称：endLayout
// 地址：0x41b2198c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::endLayout() */

void QTextLayout::endLayout(void)

{
  int *piVar1;
  int *piVar2;
  int *in_r0;
  int *in_r1;
  int iVar3;
  int iVar4;
  int *local_18;
  int *piStack_14;

  piStack_14 = (int *)*in_r0;
  iVar3 = *piStack_14;
  piVar1 = in_r0;
  piVar2 = in_r1;
  if ((*(int *)(iVar3 + 4) != 0) &&
     (local_18 = (int *)(*(int *)(iVar3 + 4) + -1), piVar1 = in_r0, piVar2 = in_r1,
     *(int *)((int)local_18 * 0x2c + iVar3 + *(int *)(iVar3 + 0xc) + 0x28) << 4 < 0)) {
    QTextLine::setNumColumns((int)&local_18);
    piVar1 = local_18;
    piVar2 = piStack_14;
  }
  piStack_14 = piVar2;
  local_18 = piVar1;
  iVar3 = *in_r0;
  iVar4 = *(int *)(iVar3 + 0x5c);
  *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xf9;
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x54) << 0x1e)) {
    QTextEngine::freeMemory();
  }
  return;
}
