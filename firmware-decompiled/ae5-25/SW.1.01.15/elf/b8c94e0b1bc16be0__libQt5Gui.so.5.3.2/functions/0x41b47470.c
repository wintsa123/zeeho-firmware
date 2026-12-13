// 功能：功能未能确认；函数体调用了 FUN_41b4ca08。
// 名称：next
// 地址：0x41b47470
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::next(QCss::TokenType) */

undefined4 __thiscall QCss::Parser::next(Parser *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(this + 4) < *(int *)(*(int *)this + 4)) &&
     (iVar2 = FUN_41b4ca08(), iVar2 == param_2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
  }
  return uVar1;
}
