// 功能：Parser：解析 Media。
// 名称：parseMedia
// 地址：0x41b497e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseMedia(QCss::MediaRule*) */

int __thiscall QCss::Parser::parseMedia(Parser *this,MediaRule *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_2c;
  undefined4 *puStack_28;
  int local_24;

  do {
    FUN_41b4ca94(this);
    iVar1 = FUN_41b4cf06(this,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = test(this,9);
  } while (iVar1 != 0);
  iVar2 = next(this,6);
  if (iVar2 != 0) {
    FUN_41b4ca94(this);
    while (iVar2 = testSimpleSelector(this), iVar2 != 0) {
      local_2c = &QArrayData::shared_null;
      puStack_28 = &QArrayData::shared_null;
      local_24 = iVar1;
      iVar2 = parseRuleset(this,(StyleRule *)&local_2c);
      if (iVar2 == 0) {
        FUN_41b4cede((StyleRule *)&local_2c);
        return 0;
      }
      FUN_41b4d524(param_1 + 4,(StyleRule *)&local_2c);
      FUN_41b4cede((StyleRule *)&local_2c);
    }
    iVar1 = next(this,0x16);
    if (iVar1 != 0) {
      FUN_41b4ca94(this);
      return iVar1;
    }
  }
  return 0;
}
