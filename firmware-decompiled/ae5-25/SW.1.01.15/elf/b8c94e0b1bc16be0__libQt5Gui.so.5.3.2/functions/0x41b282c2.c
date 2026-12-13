// 功能：QTextDocument：设置 IndentWidth。
// 名称：setIndentWidth
// 地址：0x41b282c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setIndentWidth(float) */

void __thiscall QTextDocument::setIndentWidth(QTextDocument *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = *(int *)(this + 4);
  if (*(float *)(iVar1 + 0x10c) != param_1) {
    piVar3 = *(int **)(iVar1 + 0x94);
    *(float *)(iVar1 + 0x10c) = param_1;
    if (piVar3 != (int *)0x0) {
      uVar2 = FUN_41b2c6f0();
                    /* WARNING: Could not recover jumptable at 0x41b282f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x48))(piVar3,0,0,uVar2);
      return;
    }
  }
  return;
}
