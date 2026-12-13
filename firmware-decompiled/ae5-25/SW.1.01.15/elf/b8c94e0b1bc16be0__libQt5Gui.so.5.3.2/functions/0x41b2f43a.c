// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// 名称：FUN_41b2f43a
// 地址：0x41b2f43a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f43a(undefined4 param_1,QTextFrame *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(param_2 + 4) + 0x50) == 0) {
    return;
  }
  iVar1 = QTextFrame::firstPosition();
  uVar2 = QTextFrame::lastPosition(param_2);
  FUN_41b2ff10(param_1);
  FUN_41b2f3a6(param_1,uVar2,1);
  FUN_41b2f3a6(param_1,iVar1 + -1,1);
  FUN_41b2eba8(param_1);
  return;
}
