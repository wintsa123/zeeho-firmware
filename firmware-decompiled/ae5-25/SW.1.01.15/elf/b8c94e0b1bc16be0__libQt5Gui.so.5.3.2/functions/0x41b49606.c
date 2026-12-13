// 功能：Parser：解析 Page。
// 名称：parsePage
// 地址：0x41b49606
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parsePage(QCss::PageRule*) */

int QCss::Parser::parsePage(PageRule *param_1)

{
  int iVar1;
  int in_r1;
  Declaration aDStack_1c [8];

  FUN_41b4ca94();
  iVar1 = test((Parser *)param_1,0x14);
  if ((iVar1 == 0) || (iVar1 = parsePseudoPage((QString *)param_1), iVar1 != 0)) {
    FUN_41b4ca94(param_1);
    iVar1 = next((Parser *)param_1,6);
    if (iVar1 != 0) {
      do {
        FUN_41b4ca94(param_1);
        FUN_41b4cbac(aDStack_1c);
        iVar1 = parseNextDeclaration((Parser *)param_1,aDStack_1c);
        if (iVar1 == 0) {
          FUN_41b4ce98();
          return 0;
        }
        iVar1 = FUN_41b4c9f2(aDStack_1c);
        if (iVar1 == 0) {
          FUN_41b4d7c2(in_r1 + 4,aDStack_1c);
        }
        FUN_41b4ce98(aDStack_1c);
        iVar1 = test((Parser *)param_1,0x15);
      } while (iVar1 != 0);
      iVar1 = next((Parser *)param_1,0x16);
      if (iVar1 != 0) {
        FUN_41b4ca94(param_1);
        return iVar1;
      }
    }
  }
  return 0;
}
