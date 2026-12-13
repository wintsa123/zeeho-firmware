// 功能：Parser：解析 Combinator。
// 名称：parseCombinator
// 地址：0x41b47500
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseCombinator(QCss::BasicSelector::Relation*) */

undefined4 QCss::Parser::parseCombinator(Relation *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 uVar2;

  *in_r1 = 0;
  iVar1 = FUN_41b4ca1a();
  if (iVar1 == 1) {
    *in_r1 = 1;
    FUN_41b4ca94(param_1);
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  iVar1 = test((Parser *)param_1,7);
  if (iVar1 == 0) {
    iVar1 = test((Parser *)param_1,8);
    if (iVar1 == 0) goto LAB_41b47528;
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  *in_r1 = uVar2;
LAB_41b47528:
  FUN_41b4ca94(param_1);
  return 1;
}
