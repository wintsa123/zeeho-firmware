// 功能：Parser：解析 Import。
// 名称：parseImport
// 地址：0x41b486be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseImport(QCss::ImportRule*) */

int __thiscall QCss::Parser::parseImport(Parser *this,ImportRule *param_1)

{
  int iVar1;
  ImportRule *pIVar2;
  ImportRule *local_14;

  local_14 = param_1;
  FUN_41b4ca94();
  iVar1 = test(this,10);
  if (iVar1 == 0) {
    iVar1 = testAndParseUri(this,(QString *)param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    FUN_41b4ca7a(&local_14,this);
    pIVar2 = *(ImportRule **)param_1;
    *(ImportRule **)param_1 = local_14;
    local_14 = pIVar2;
    FUN_41ad6ade(&local_14);
  }
  FUN_41b468ba(param_1);
  FUN_41b4ca94(this);
  iVar1 = test(this,0xc);
  if (iVar1 == 0) {
LAB_41b4873a:
    iVar1 = next(this,0x15);
    if (iVar1 != 0) {
      FUN_41b4ca94(this);
      return iVar1;
    }
  }
  else {
    iVar1 = parseMedium((QStringList *)this);
    while (iVar1 != 0) {
      iVar1 = test(this,9);
      if (iVar1 == 0) goto LAB_41b4873a;
      FUN_41b4ca94(this);
      iVar1 = FUN_41b4cf06(this,param_1 + 4);
    }
  }
  return 0;
}
