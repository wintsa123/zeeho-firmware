// 功能：Parser：解析 Expr。
// 名称：parseExpr
// 地址：0x41b494fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseExpr(QVector<QCss::Value>*) */

int __thiscall QCss::Parser::parseExpr(Parser *this,QVector *param_1)

{
  int iVar1;
  int iVar2;
  int local_50 [2];
  Private aPStack_48 [16];
  int local_38 [2];
  Private aPStack_30 [16];

  FUN_41b4c9d0(local_50);
  iVar1 = parseTerm(this,(Value *)local_50);
  if (iVar1 != 0) {
    FUN_41b4e2bc(param_1,local_50);
    while( true ) {
      FUN_41b4c9d0(local_38);
      local_50[0] = local_38[0];
      std::swap<QVariant::Private>(aPStack_48,aPStack_30);
      ::QVariant::~QVariant((QVariant *)aPStack_30);
      iVar1 = parseNextOperator(this,(Value *)local_50);
      if (iVar1 == 0) break;
      if (local_50[0] != 0) {
        FUN_41b4e2bc(param_1,local_50);
      }
      iVar2 = testTerm(this);
      if (iVar2 == 0) goto LAB_41b49592;
      FUN_41b4c9d0(local_38);
      local_50[0] = local_38[0];
      std::swap<QVariant::Private>(aPStack_48,aPStack_30);
      ::QVariant::~QVariant((QVariant *)aPStack_30);
      iVar1 = parseTerm(this,(Value *)local_50);
      if (iVar1 == 0) break;
      FUN_41b4e2bc(param_1,local_50);
    }
  }
  iVar1 = 0;
LAB_41b49592:
  ::QVariant::~QVariant((QVariant *)aPStack_48);
  return iVar1;
}
