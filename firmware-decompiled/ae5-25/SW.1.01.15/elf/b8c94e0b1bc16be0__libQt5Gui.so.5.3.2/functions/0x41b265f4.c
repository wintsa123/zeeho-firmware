// 功能：功能未能确认；函数体调用了 FUN_41b274d2。
// 名称：firstPosition
// 地址：0x41b265f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::firstPosition() const */

int QTextFrame::firstPosition(void)

{
  int in_r0;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r0 + 4) + 0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_41b274d2(*(int *)(*(int *)(in_r0 + 4) + 0x40) + 0x98,iVar1,0);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
