// 功能：QTextDocument：设置 PageSize。
// 名称：setPageSize
// 地址：0x41b285b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setPageSize(QSizeF const&) */

void __thiscall QTextDocument::setPageSize(QTextDocument *this,QSizeF *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  piVar3 = *(int **)(iVar2 + 0x94);
  *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x100) = uVar1;
  if (piVar3 == (int *)0x0) {
    return;
  }
  uVar1 = FUN_41b2c6f0(iVar2);
                    /* WARNING: Could not recover jumptable at 0x41b285e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x48))(piVar3,0,0,uVar1);
  return;
}
