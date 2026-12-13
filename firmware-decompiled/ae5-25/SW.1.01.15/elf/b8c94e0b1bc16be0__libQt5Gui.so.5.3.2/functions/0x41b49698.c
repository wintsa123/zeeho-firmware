// 功能：Parser：解析 Ruleset。
// 名称：parseRuleset
// 地址：0x41b49698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseRuleset(QCss::StyleRule*) */

int __thiscall QCss::Parser::parseRuleset(Parser *this,StyleRule *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_34 = &QArrayData::shared_null;
  iVar2 = parseSelector(this,(Selector *)&local_34);
  if (iVar2 != 0) {
    FUN_41b4d2e8(param_1,(Selector *)&local_34);
    while (iVar2 = test(this,9), iVar2 != 0) {
      FUN_41b4ca94(this);
      local_2c[0] = &QArrayData::shared_null;
      iVar2 = testSimpleSelector(this);
      if (iVar2 == 0) {
        *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
LAB_41b496f0:
        FUN_41b4ce82((Selector *)local_2c);
        goto LAB_41b496b8;
      }
      iVar2 = parseSelector(this,(Selector *)local_2c);
      if (iVar2 == 0) goto LAB_41b496f0;
      FUN_41b4d2e8(param_1,(Selector *)local_2c);
      FUN_41b4ce82((Selector *)local_2c);
    }
    FUN_41b4ca94(this);
    iVar2 = next(this,6);
    if (iVar2 != 0) {
      uVar6 = *(undefined4 *)(this + 4);
      do {
        FUN_41b4ca94(this);
        FUN_41b4cbac((Declaration *)&local_30);
        uVar4 = *(undefined4 *)(this + 4);
        iVar2 = parseNextDeclaration(this,(Declaration *)&local_30);
        if (iVar2 == 0) {
          *(undefined4 *)(this + 4) = uVar4;
          iVar2 = until(this,0x15,0);
          iVar5 = *(int *)(this + 4);
          *(undefined4 *)(this + 4) = uVar6;
          iVar3 = until(this,0x16,0);
          if ((iVar2 == 0) || (*(int *)(this + 4) <= iVar5)) {
            FUN_41b4ca94(this);
            FUN_41b4ce98((Declaration *)&local_30);
            goto LAB_41b496ba;
          }
          FUN_41b4cbac(local_2c);
          puVar1 = local_30;
          local_30 = local_2c[0];
          local_2c[0] = puVar1;
          FUN_41b4ce98(local_2c);
          *(int *)(this + 4) = iVar5 + -1;
        }
        iVar2 = FUN_41b4c9f2((Declaration *)&local_30);
        if (iVar2 == 0) {
          FUN_41b4d7c2(param_1 + 4,(Declaration *)&local_30);
        }
        FUN_41b4ce98((Declaration *)&local_30);
        iVar2 = test(this,0x15);
      } while (iVar2 != 0);
      iVar3 = next(this,0x16);
      if (iVar3 != 0) {
        FUN_41b4ca94(this);
        goto LAB_41b496ba;
      }
    }
  }
LAB_41b496b8:
  iVar3 = 0;
LAB_41b496ba:
  FUN_41b4ce82((Selector *)&local_34);
  return iVar3;
}
