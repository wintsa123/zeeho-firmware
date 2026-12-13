// 功能：QTextDocument：设置 DefaultStyleSheet。
// 名称：setDefaultStyleSheet
// 地址：0x41b2b0a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setDefaultStyleSheet(QString const&) */

void __thiscall QTextDocument::setDefaultStyleSheet(QTextDocument *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;
  undefined1 auStack_50 [4];
  QArrayData *local_4c [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  iVar3 = *(int *)(this + 4);
  QString::operator=((QString *)(iVar3 + 0xb4),param_1);
  QCss::Parser::Parser((Parser *)local_4c,param_1,false);
  local_28 = 0;
  local_24 = 0;
  local_34 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  local_2c = &QArrayData::shared_null;
  local_20 = &QHashData::shared_null;
  local_1c = &QHashData::shared_null;
  local_38 = *(undefined4 *)(iVar3 + 0xd4);
  *(undefined4 **)(iVar3 + 0xd4) = &QArrayData::shared_null;
  FUN_41b2d3e6(auStack_50,iVar3 + 0xd4);
  FUN_41b2cbaa(auStack_50);
  uVar1 = *(undefined4 *)(iVar3 + 0xd8);
  *(undefined4 *)(iVar3 + 0xd8) = local_34;
  local_34 = (undefined4 *)uVar1;
  FUN_41b2d47e(auStack_50,(undefined4 *)(iVar3 + 0xd8));
  FUN_41b2cbe8(auStack_50);
  uVar1 = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0xdc) = local_30;
  local_30 = (undefined4 *)uVar1;
  FUN_41b2ce6e(auStack_50,(undefined4 *)(iVar3 + 0xdc));
  FUN_41b2cb4e(auStack_50);
  uVar1 = *(undefined4 *)(iVar3 + 0xe0);
  *(undefined4 *)(iVar3 + 0xe0) = local_2c;
  local_2c = (undefined4 *)uVar1;
  FUN_41b2c822(auStack_50,(undefined4 *)(iVar3 + 0xe0));
  FUN_41b2c8e0(auStack_50);
  *(undefined4 *)(iVar3 + 0xe4) = local_28;
  *(undefined4 *)(iVar3 + 0xe8) = local_24;
  uVar1 = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 **)(iVar3 + 0xec) = local_20;
  uVar2 = *(undefined4 *)(iVar3 + 0xf0);
  *(undefined4 **)(iVar3 + 0xf0) = local_1c;
  local_20 = (undefined4 *)uVar1;
  local_1c = (undefined4 *)uVar2;
  FUN_41b2cc24(&local_38);
  *(undefined4 *)(iVar3 + 0xe4) = 1;
  QCss::Parser::parse((Parser *)local_4c,iVar3 + 0xd4);
  FUN_41ad6ade(auStack_3c);
  iVar3 = FUN_41ad6ab4(local_4c[0]);
  if (iVar3 == 0) {
    iVar4 = *(int *)(local_4c[0] + 4);
    iVar3 = *(int *)(local_4c[0] + 0xc);
    for (pQVar5 = local_4c[0] + iVar3; pQVar5 != local_4c[0] + iVar3 + iVar4 * 0x10;
        pQVar5 = pQVar5 + 0x10) {
      FUN_41ad6ade(pQVar5 + 4);
    }
    QArrayData::deallocate(local_4c[0],0x10,4);
  }
  return;
}
