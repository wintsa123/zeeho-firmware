// 功能：QTextDocument：设置 DefaultFont。
// 名称：setDefaultFont
// 地址：0x41b2862a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setDefaultFont(QFont const&) */

void __thiscall QTextDocument::setDefaultFont(QTextDocument *this,QFont *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  QTextFormatCollection::setDefaultFont((QTextFormatCollection *)(iVar3 + 0x7c),param_1);
  piVar2 = *(int **)(iVar3 + 0x94);
  if (piVar2 == (int *)0x0) {
    return;
  }
  uVar1 = FUN_41b2c6f0(iVar3);
                    /* WARNING: Could not recover jumptable at 0x41b28654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x48))(piVar2,0,0,uVar1);
  return;
}
