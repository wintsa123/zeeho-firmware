// 功能：功能未能确认；可见对 QTextDocument::rootFrame、QTextFrame::firstPosition 的调用。
// 名称：FUN_41b3700a
// 地址：0x41b3700a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b3700a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_1c;

  local_1c = param_3;
  QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x48));
  if (((*(int *)(*(int *)(param_2 + 0xa4) + 4) != 0) && (-1 < local_1c)) &&
     (iVar1 = FUN_41b367b0(), local_1c <= *(int *)(iVar1 + 0x10))) {
    iVar1 = *(int *)(param_2 + 0xa4);
    iVar3 = *(int *)(iVar1 + 0xc);
    uVar2 = FUN_41b35b1c();
    iVar1 = FUN_41b35b36(iVar1 + iVar3,uVar2,&local_1c);
    iVar4 = *(int *)(param_2 + 0xa4);
    iVar3 = FUN_41b35b1c(iVar4);
    if (iVar1 != iVar3) {
      iVar4 = iVar4 + *(int *)(iVar4 + 0xc);
      if (iVar1 != iVar4) {
        iVar4 = iVar1 + -0x18;
      }
      iVar1 = QTextFrame::firstPosition();
      FUN_41b36f5a(param_1,param_2,*(int *)(iVar4 + 8) + iVar1);
      return param_1;
    }
  }
  QTextFrame::begin();
  return param_1;
}
