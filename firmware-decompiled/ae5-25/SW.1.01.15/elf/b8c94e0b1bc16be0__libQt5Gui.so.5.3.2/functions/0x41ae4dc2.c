// 功能：QWindow：设置 SizeIncrement。
// 名称：setSizeIncrement
// 地址：0x41ae4dc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setSizeIncrement(QSize const&) */

void __thiscall QWindow::setSizeIncrement(QWindow *this,QSize *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if ((*(int *)(iVar3 + 0xac) != *(int *)param_1) ||
     (*(int *)(iVar3 + 0xb0) != *(int *)(param_1 + 4))) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar3 + 0xb0) = uVar2;
    if ((*(int *)(iVar3 + 0x4c) != 0) && (iVar1 = isTopLevel(this), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x41ae4dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(iVar3 + 0x4c) + 0x58))();
      return;
    }
  }
  return;
}
