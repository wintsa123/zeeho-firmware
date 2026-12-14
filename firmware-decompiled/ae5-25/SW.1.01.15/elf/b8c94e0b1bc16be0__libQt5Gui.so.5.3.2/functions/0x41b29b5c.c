// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFragment::charFormat、QTextFormat::boolProperty、QTextCharFormat::anchorName、FUN_41ae827e、FUN_41b2c654，使用字符串 "<a name=""，并访问全局量 DAT_41bccc6f，根据条件分支处理。
// 名称：FUN_41b29b5c
// 地址：0x41b29b5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b29b5c(QString *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  bool bVar6;
  float fVar7;
  int local_64;
  int local_50;
  int local_4c;
  QTextFormat aQStack_48 [8];
  int local_40;
  char *local_3c;
  int local_38 [2];
  int local_30;
  undefined4 uStack_2c;

  QTextFragment::charFormat();
  local_64 = QTextFormat::boolProperty(aQStack_48,0x2030);
  if (local_64 != 0) {
    QTextCharFormat::anchorName();
    if (*(int *)(local_40 + 4) != 0) {
      FUN_41ae827e(&local_30,"<a name=\"");
      FUN_41b2c654(param_1,local_30,uStack_2c);
      QString::toHtmlEscaped();
      QString::append(param_1);
      FUN_41ad6ade(&local_30);
      FUN_41ae827e(&local_30,&DAT_41bccc6f);
      FUN_41b2c654(param_1,local_30,uStack_2c);
    }
    QTextFormat::stringProperty((int)local_38);
    if (*(int *)(local_38[0] + 4) == 0) {
      local_64 = 0;
    }
    else {
      FUN_41ae827e(&local_30,"<a href=\"");
      FUN_41b2c654(param_1,local_30,uStack_2c);
      QString::toHtmlEscaped();
      QString::append(param_1);
      FUN_41ad6ade(&local_30);
      FUN_41ae827e(&local_30,"\">");
      FUN_41b2c654(param_1,local_30,uStack_2c);
    }
    FUN_41ad6ade(local_38);
    FUN_41ad6ade(&local_40);
  }
  QTextFragment::text();
  iVar2 = QString::indexOf(&local_50,0xfffc,0,1);
  if ((iVar2 == -1) || (iVar3 = QTextFormat::type(aQStack_48), iVar3 != 2)) {
    bVar6 = false;
  }
  else {
    iVar3 = QTextFormat::intProperty(aQStack_48,0x2f00);
    bVar6 = iVar3 == 1;
  }
  local_40 = 0xd;
  local_3c = "<span style=\"";
  FUN_41b2c654(param_1,0xd,"<span style=\"");
  if ((bVar6) || (iVar3 = FUN_41b29220(param_1,aQStack_48), iVar3 == 0)) {
    QString::chop((int)param_1);
    if (iVar2 != -1) {
      for (iVar2 = 0; (bVar6 && (iVar2 < *(int *)(local_50 + 4))); iVar2 = iVar2 + 1) {
        QTextFormat::toImageFormat();
        FUN_41ae827e((QTextFormat *)&local_30,&DAT_41bccc88);
        FUN_41b2c654(param_1,local_30,uStack_2c);
        iVar3 = QTextFormat::hasProperty((int)local_38);
        if (iVar3 != 0) {
          QTextFormat::stringProperty((int)&local_30);
          FUN_41b28ef8(param_1,&DAT_41bccc8d,(QTextFormat *)&local_30);
          FUN_41ad6ade((QTextFormat *)&local_30);
        }
        iVar3 = QTextFormat::hasProperty((int)local_38);
        cVar1 = (char)(QTextFormat *)&local_30;
        if (iVar3 != 0) {
          fVar7 = (float)QTextFormat::doubleProperty((QTextFormat *)local_38,0x5010);
          QString::number((double)fVar7,cVar1,0x67);
          FUN_41b28ef8(param_1,"width",(QTextFormat *)&local_30);
          FUN_41ad6ade((QTextFormat *)&local_30);
        }
        iVar3 = QTextFormat::hasProperty((int)local_38);
        if (iVar3 != 0) {
          fVar7 = (float)QTextFormat::doubleProperty((QTextFormat *)local_38,0x5011);
          QString::number((double)fVar7,cVar1,0x67);
          FUN_41b28ef8(param_1,"height",(QTextFormat *)&local_30);
          FUN_41ad6ade((QTextFormat *)&local_30);
        }
        iVar3 = FUN_41b2c6b4((QTextFormat *)local_38);
        if (iVar3 == 3) {
          pcVar5 = " style=\"vertical-align: middle;\"";
LAB_41b29df8:
          FUN_41ae827e((QTextFormat *)&local_30,pcVar5);
          FUN_41b2c654(param_1,local_30,uStack_2c);
        }
        else {
          iVar3 = FUN_41b2c6b4((QTextFormat *)local_38);
          if (iVar3 == 4) {
            pcVar5 = " style=\"vertical-align: top;\"";
            goto LAB_41b29df8;
          }
        }
        QTextDocument::objectForFormat(*(QTextFormat **)(param_1 + 0xc));
        iVar3 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
        if (iVar3 != 0) {
          FUN_41b2c6bc((QTextFormat *)&local_30,iVar3);
          uVar4 = QTextFormat::intProperty((QTextFormat *)&local_30,0x800);
          FUN_41b28824(param_1,uVar4,0);
          QTextFormat::~QTextFormat((QTextFormat *)&local_30);
        }
        FUN_41ae827e((QTextFormat *)&local_30," />");
        FUN_41b2c654(param_1,local_30,uStack_2c);
        QTextFormat::~QTextFormat((QTextFormat *)local_38);
      }
      goto LAB_41b29cb6;
    }
    iVar3 = 0;
LAB_41b29e78:
    QString::toHtmlEscaped();
    iVar2 = local_30;
    local_30 = local_50;
    local_50 = iVar2;
    FUN_41ad6ade((QRegExp *)&local_30);
    FUN_41ae346c(&local_4c,"[\\na]",0xffffffff);
    if (*(int *)(local_4c + 4) < 4) {
      QString::expand((int)&local_4c);
    }
    else {
      FUN_41b172fc(&local_4c);
    }
    *(undefined2 *)(local_4c + *(int *)(local_4c + 0xc) + 6) = 0x2028;
    QRegExp::QRegExp((QRegExp *)&local_30,&local_4c,1,0);
    QString::split(local_38,&local_50,(QRegExp *)&local_30,0);
    QRegExp::~QRegExp((QRegExp *)&local_30);
    for (iVar2 = 0; iVar2 < *(int *)(local_38[0] + 0xc) - *(int *)(local_38[0] + 8);
        iVar2 = iVar2 + 1) {
      if (iVar2 != 0) {
        FUN_41ae827e((QRegExp *)&local_30,"<br />");
        FUN_41b2c654(param_1,local_30,uStack_2c);
      }
      QString::append(param_1);
    }
    FUN_41ada9e8(local_38);
    FUN_41ad6ade(&local_4c);
    if (iVar3 == 0) goto LAB_41b29cb6;
  }
  else {
    FUN_41ae827e(&local_30,"\">");
    FUN_41b2c654(param_1,local_30,uStack_2c);
    if (iVar2 == -1) goto LAB_41b29e78;
  }
  FUN_41ae827e(&local_30,"</span>");
  FUN_41b2c654(param_1,local_30,uStack_2c);
LAB_41b29cb6:
  if (local_64 != 0) {
    FUN_41ae827e(&local_30,&DAT_41bccc71);
    FUN_41b2c654(param_1,local_30,uStack_2c);
  }
  FUN_41ad6ade(&local_50);
  QTextFormat::~QTextFormat(aQStack_48);
  return;
}
