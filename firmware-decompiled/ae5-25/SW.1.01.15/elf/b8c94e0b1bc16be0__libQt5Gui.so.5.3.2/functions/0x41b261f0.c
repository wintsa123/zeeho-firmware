// 功能：QTextFrame：设置 LayoutData。
// 名称：setLayoutData
// 地址：0x41b261f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::setLayoutData(QTextFrameLayoutData*) */

void __thiscall QTextFrame::setLayoutData(QTextFrame *this,QTextFrameLayoutData *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar2 + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  *(QTextFrameLayoutData **)(iVar2 + 0x58) = param_1;
  return;
}
