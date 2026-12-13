// 功能：功能未能确认。
// 名称：test
// 地址：0x41b47494
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::test(QCss::TokenType) */

undefined4 __thiscall QCss::Parser::test(Parser *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  iVar3 = *(int *)(this + 4);
  if ((iVar3 < *(int *)(iVar2 + 4)) &&
     (*(int *)(iVar2 + iVar3 * 0x10 + *(int *)(iVar2 + 0xc)) == param_2)) {
    *(int *)(this + 4) = iVar3 + 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
