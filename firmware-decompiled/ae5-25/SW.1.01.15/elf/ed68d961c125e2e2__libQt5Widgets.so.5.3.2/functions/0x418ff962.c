// 功能：QTextBrowser：设置 来源。
// 名称：setSource
// 地址：0x418ff962
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::setSource(QUrl const&) */

void __thiscall QTextBrowser::setSource(QTextBrowser *this,QUrl *param_1)

{
  int iVar1;
  QUrl *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QUrl aQStack_68 [4];
  QString aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  QUrl aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38 [6];

  iVar5 = *(int *)(this + 4);
  FUN_418ff4ec(aQStack_68,iVar5);
  FUN_418fefe4(iVar5,param_1);
  iVar1 = QUrl::isValid();
  if (iVar1 == 0) goto LAB_418ffa4e;
  iVar1 = iVar5 + 0x1c0;
  if (*(int *)(*(int *)(iVar5 + 0x1c0) + 4) != 0) {
    pQVar2 = (QUrl *)FUN_419000a8(iVar1);
    iVar3 = QUrl::operator==(pQVar2,param_1);
    if (iVar3 != 0) goto LAB_418ffa4e;
    if (*(int *)(*(int *)(iVar5 + 0x1c0) + 4) != 0) {
      pQVar2 = (QUrl *)FUN_419000a8(iVar1);
      QUrl::operator=(pQVar2,aQStack_68);
      QString::operator=((QString *)(pQVar2 + 4),aQStack_64);
      *(undefined4 *)(pQVar2 + 8) = local_60;
      *(undefined4 *)(pQVar2 + 0xc) = local_5c;
      *(undefined4 *)(pQVar2 + 0x10) = local_58;
      *(undefined4 *)(pQVar2 + 0x14) = local_54;
    }
  }
  FUN_418ffda8(aQStack_50);
  QUrl::operator=(aQStack_50,param_1);
  uVar4 = QTextEdit::document((QTextEdit *)this);
  QTextDocument::metaInformation(local_38,uVar4,0);
  uVar4 = local_4c;
  local_4c = local_38[0];
  local_38[0] = uVar4;
  FUN_4186e0ca(local_38);
  local_48 = 0;
  uStack_44 = 0;
  FUN_41900014(iVar1,aQStack_50);
  iVar1 = iVar5 + 0x1c4;
  backwardAvailable(SUB41(this,0));
  if (*(int *)(*(int *)(iVar5 + 0x1c4) + 4) == 0) {
LAB_418ffa34:
    FUN_419001ac(iVar1);
  }
  else {
    pQVar2 = (QUrl *)FUN_419000a8(iVar1);
    iVar5 = QUrl::operator==(pQVar2,param_1);
    if (iVar5 == 0) goto LAB_418ffa34;
    FUN_419000f8(local_38,iVar1);
    FUN_418ffdfa(local_38);
  }
  forwardAvailable(SUB41(this,0));
  historyChanged(this);
  FUN_418ffdfa(aQStack_50);
LAB_418ffa4e:
  FUN_418ffdfa(aQStack_68);
  return;
}
