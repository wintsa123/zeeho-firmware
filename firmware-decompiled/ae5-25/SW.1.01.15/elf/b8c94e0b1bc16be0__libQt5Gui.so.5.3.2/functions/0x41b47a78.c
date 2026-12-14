// 功能：实现 lexemUntil：处理相关业务逻辑；调用 QCss::Parser::lexemUntil、FUN_41b4ca08、Symbol::lexem、QString::append、FUN_41ad6ade，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lexemUntil
// 地址：0x41b47a78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::lexemUntil(QCss::TokenType) */

QString * QCss::Parser::lexemUntil(QString *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piStack_1c;
  int iStack_18;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  piStack_1c = param_2;
  iStack_18 = param_3;
  while( true ) {
    if ((*(int *)(*param_2 + 4) <= param_2[1]) || (iVar1 = FUN_41b4ca08(param_2), iVar1 == param_3))
    break;
    Symbol::lexem();
    QString::append(param_1);
    FUN_41ad6ade(&piStack_1c);
  }
  return param_1;
}
