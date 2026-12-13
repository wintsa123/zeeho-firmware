// 功能：Parser：解析 Attrib。
// 名称：parseAttrib
// 地址：0x41b47b10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseAttrib(QCss::AttributeSelector*) */

undefined4 __thiscall QCss::Parser::parseAttrib(Parser *this,AttributeSelector *param_1)

{
  int iVar1;
  undefined4 uVar2;
  AttributeSelector *pAVar3;
  AttributeSelector *local_14;

  local_14 = param_1;
  FUN_41b4ca94();
  iVar1 = next(this,0xc);
  if (iVar1 == 0) {
LAB_41b47b24:
    uVar2 = 0;
  }
  else {
    FUN_41b4ca7a(&local_14,this);
    pAVar3 = *(AttributeSelector **)param_1;
    *(AttributeSelector **)param_1 = local_14;
    local_14 = pAVar3;
    FUN_41ad6ade(&local_14);
    FUN_41b4ca94(this);
    iVar1 = test(this,0x1d);
    if (iVar1 == 0) {
      iVar1 = test(this,4);
      if (iVar1 != 0) {
        uVar2 = 2;
        goto LAB_41b47b54;
      }
      iVar1 = test(this,5);
      if (iVar1 != 0) {
        uVar2 = 3;
        goto LAB_41b47b54;
      }
    }
    else {
      uVar2 = 1;
LAB_41b47b54:
      *(undefined4 *)(param_1 + 8) = uVar2;
      FUN_41b4ca94(this);
      iVar1 = test(this,0xc);
      if ((iVar1 == 0) && (iVar1 = test(this,10), iVar1 == 0)) goto LAB_41b47b24;
      unquotedLexem();
      pAVar3 = *(AttributeSelector **)(param_1 + 4);
      *(AttributeSelector **)(param_1 + 4) = local_14;
      local_14 = pAVar3;
      FUN_41ad6ade(&local_14);
      FUN_41b4ca94(this);
    }
    uVar2 = next(this,0x1c);
  }
  return uVar2;
}
