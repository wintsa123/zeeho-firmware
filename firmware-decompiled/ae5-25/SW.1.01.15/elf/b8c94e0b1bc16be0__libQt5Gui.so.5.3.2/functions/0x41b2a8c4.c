// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::begin、QTextBlock::position、QTextDocument::docHandle、FUN_41b1da8e、FUN_41ad6a76，使用字符串 "<ol type="I""，并访问全局量 DAT_41bcce1e，按多分支选择处理路径。
// 名称：FUN_41b2a8c4
// 地址：0x41b2a8c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2a8c4(QString *param_1,QTextBlock *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextList *this;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined *puVar8;
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QTextFormat aQStack_54 [8];
  QTextFormat aQStack_4c [8];
  int local_44;
  int local_40;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  QTextBlock::begin();
  if (local_30 == iStack_2c) {
    iVar2 = QTextBlock::position(param_2);
    if (0 < iVar2) {
      iVar2 = iVar2 + -1;
    }
    iVar3 = QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0xc));
    iVar2 = FUN_41b1da8e(iVar3 + 0x98,iVar2,0);
    iVar4 = QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0xc));
    local_38 = *(int *)(iVar4 + 0x44);
    FUN_41ad6a76();
    sVar1 = FUN_41b27e08(local_38,*(undefined4 *)(*(int *)(iVar3 + 0x98) + iVar2 * 0x20 + 0x18));
    FUN_41ad6ade((QTextFormat *)&local_38);
    if ((ushort)(sVar1 + 0x230U) < 2) {
      return;
    }
  }
  FUN_41b172be(param_1,10);
  QTextFormat::QTextFormat(aQStack_54,(QTextFormat *)(param_1 + 4));
  this = (QTextList *)QTextBlock::textList(param_2);
  if (this != (QTextList *)0x0) {
    iVar2 = QTextList::itemNumber(this,param_2);
    if (iVar2 == 0) {
      FUN_41b2c71e(aQStack_4c,this);
      uVar5 = QTextFormat::intProperty(aQStack_4c,0x3000);
      switch(uVar5) {
      case 0xfffffff8:
        pcVar7 = "<ol type=\"I\"";
        break;
      case 0xfffffff9:
        pcVar7 = "<ol type=\"i\"";
        break;
      case 0xfffffffa:
        pcVar7 = "<ol type=\"A\"";
        break;
      case 0xfffffffb:
        pcVar7 = "<ol type=\"a\"";
        break;
      case 0xfffffffc:
        pcVar7 = "<ol";
        break;
      case 0xfffffffd:
        pcVar7 = "<ul type=\"square\"";
        break;
      case 0xfffffffe:
        pcVar7 = "<ul type=\"circle\"";
        break;
      case 0xffffffff:
        pcVar7 = "<ul";
        break;
      default:
        pcVar7 = "<ul";
      }
      FUN_41ae827e((QTextFormat *)&local_38,pcVar7);
      FUN_41b2c654(param_1,local_38,iStack_34);
      FUN_41ae346c(aQStack_5c,
                   "margin-top: 0px; margin-bottom: 0px; margin-left: 0px; margin-right: 0px;",
                   0xffffffff);
      iVar2 = QTextFormat::hasProperty((int)aQStack_4c);
      if (iVar2 != 0) {
        FUN_41ae827e((QTextFormat *)&local_38," -qt-list-indent: ");
        FUN_41b2c654(aQStack_5c,local_38,iStack_34);
        iVar2 = QTextFormat::intProperty(aQStack_4c,0x3001);
        QString::number((int)&local_38,iVar2);
        QString::append(aQStack_5c);
        FUN_41ad6ade((QTextFormat *)&local_38);
        FUN_41b172be(aQStack_5c,0x3b);
      }
      iVar2 = QTextFormat::hasProperty((int)aQStack_4c);
      if (iVar2 != 0) {
        QTextFormat::stringProperty((int)&local_44);
        FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce1e);
        QString::replace(&local_44,0x22,local_38,iStack_34,1);
        FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce22);
        QString::replace(&local_44,0x27,local_38,iStack_34,1);
        FUN_41ae827e((QTextFormat *)&local_38," -qt-list-number-prefix: ");
        FUN_41b2c654(aQStack_5c,local_38,iStack_34);
        FUN_41b172be(aQStack_5c,0x27);
        QString::append(aQStack_5c);
        FUN_41b172be(aQStack_5c,0x27);
        FUN_41b172be(aQStack_5c,0x3b);
        FUN_41ad6ade(&local_44);
      }
      iVar2 = QTextFormat::hasProperty((int)aQStack_4c);
      if (iVar2 != 0) {
        QTextFormat::stringProperty((int)aQStack_58);
        FUN_41ae827e(&local_44,".");
        local_38 = local_44;
        iStack_34 = local_40;
        iVar2 = QString::operator==(aQStack_58,local_44,local_40);
        FUN_41ad6ade(aQStack_58);
        if (iVar2 == 0) {
          QTextFormat::stringProperty((int)&local_44);
          FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce1e);
          QString::replace(&local_44,0x22,local_38,iStack_34,1);
          FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce22);
          QString::replace(&local_44,0x27,local_38,iStack_34,1);
          FUN_41ae827e((QTextFormat *)&local_38," -qt-list-number-suffix: ");
          FUN_41b2c654(aQStack_5c,local_38,iStack_34);
          FUN_41b172be(aQStack_5c,0x27);
          QString::append(aQStack_5c);
          FUN_41b172be(aQStack_5c,0x27);
          FUN_41b172be(aQStack_5c,0x3b);
          FUN_41ad6ade(&local_44);
        }
      }
      FUN_41ae827e((QTextFormat *)&local_38," style=\"");
      FUN_41b2c654(param_1,local_38,iStack_34);
      QString::append(param_1);
      FUN_41ae827e((QTextFormat *)&local_38,"\">");
      FUN_41b2c654(param_1,local_38,iStack_34);
      FUN_41ad6ade(aQStack_5c);
      QTextFormat::~QTextFormat(aQStack_4c);
    }
    FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce5a);
    FUN_41b2c654(param_1,local_38,iStack_34);
    QTextBlock::charFormat();
    FUN_41b2a4ae((QTextFormat *)&local_38,param_1 + 4,(QTextFormat *)&local_44);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_44);
    QTextFormat::properties();
    iVar2 = *(int *)(local_38 + 4);
    FUN_41b258c6((QTextFormat *)&local_38);
    if (iVar2 != 0) {
      FUN_41ae827e((QTextFormat *)&local_38," style=\"");
      FUN_41b2c654(param_1,local_38,iStack_34);
      FUN_41b29220(param_1,aQStack_4c);
      FUN_41b172be(param_1,0x22);
      QTextBlock::charFormat();
      QTextFormat::merge((QTextFormat *)(param_1 + 4),(QTextFormat *)&local_38);
      QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    }
    QTextFormat::~QTextFormat(aQStack_4c);
  }
  QTextBlock::blockFormat();
  iVar2 = QTextFormat::hasProperty((int)aQStack_4c);
  if (iVar2 != 0) {
    FUN_41ae827e((QTextFormat *)&local_38,&DAT_41bcce5e);
    FUN_41b2c654(param_1,local_38,iStack_34);
    QTextFormat::lengthProperty((QTextFormat *)&local_44,(int)aQStack_4c);
    if (local_44 == 0) {
      FUN_41b172be(param_1,0x20);
    }
    else {
      FUN_41b28f58(param_1,"width",(QTextFormat *)&local_44);
    }
    FUN_41ae827e((QTextFormat *)&local_38,"/>");
    FUN_41b2c654(param_1,local_38,iStack_34);
    goto LAB_41b2acb0;
  }
  iVar2 = QTextFormat::boolProperty(aQStack_4c,0x1050);
  if (iVar2 == 0) {
    if (this == (QTextList *)0x0) {
      puVar8 = &DAT_41bcce67;
      goto LAB_41b2ad22;
    }
  }
  else {
    if (this != (QTextList *)0x0) {
      FUN_41b172be(param_1,0x3e);
    }
    puVar8 = &DAT_41bcce62;
LAB_41b2ad22:
    FUN_41ae827e((QTextFormat *)&local_38,puVar8);
    FUN_41b2c654(param_1,local_38,iStack_34);
  }
  FUN_41b2a524(param_1,param_2);
  FUN_41b172be(param_1,0x3e);
  QTextBlock::begin();
  if (iStack_2c == local_30) {
    FUN_41ae827e((QTextFormat *)&local_38,"<br />");
    FUN_41b2c654(param_1,local_38,iStack_34);
  }
  QTextBlock::begin();
  if ((((param_1[0x10] != (QString)0x0) && (iStack_2c != local_30)) &&
      (QTextDocument::begin(), *(int *)param_2 == local_44)) && (*(int *)(param_2 + 4) == local_40))
  {
    FUN_41ae827e((QTextFormat *)&local_44,"<!--StartFragment-->");
    FUN_41b2c654(param_1,local_44,local_40);
  }
  while (iStack_2c != local_30) {
    QTextBlock::iterator::fragment();
    FUN_41b29b5c(param_1,(QTextFormat *)&local_44);
    QTextBlock::iterator::operator++((iterator *)&local_38);
  }
  if (param_1[0x10] != (QString)0x0) {
    iVar3 = QTextBlock::position(param_2);
    iVar4 = QTextBlock::length(param_2);
    QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0xc));
    iVar6 = FUN_41b2c6f0();
    if (iVar3 + iVar4 == iVar6) {
      FUN_41ae827e((QTextFormat *)&local_44,"<!--EndFragment-->");
      FUN_41b2c654(param_1,local_44,local_40);
    }
  }
  if (iVar2 == 0) {
    if (this != (QTextList *)0x0) {
      FUN_41ae827e((QTextFormat *)&local_44,"</li>");
      FUN_41b2c654(param_1,local_44,local_40);
      goto LAB_41b2ae2e;
    }
    pcVar7 = "</p>";
LAB_41b2ae8a:
    FUN_41ae827e((QTextFormat *)&local_44,pcVar7);
    FUN_41b2c654(param_1,local_44,local_40);
  }
  else {
    FUN_41ae827e((QTextFormat *)&local_44,"</pre>");
    FUN_41b2c654(param_1,local_44,local_40);
    if (this != (QTextList *)0x0) {
LAB_41b2ae2e:
      iVar2 = QTextList::itemNumber(this,param_2);
      iVar3 = QTextList::count(this);
      if (iVar2 == iVar3 + -1) {
        FUN_41b2c71e((QTextFormat *)&local_44,this);
        iVar2 = QTextFormat::intProperty((QTextFormat *)&local_44,0x3000);
        QTextFormat::~QTextFormat((QTextFormat *)&local_44);
        if (iVar2 + 8U < 5) {
          pcVar7 = "</ol>";
        }
        else {
          pcVar7 = "</ul>";
        }
        goto LAB_41b2ae8a;
      }
    }
  }
  QTextFormat::operator=((QTextFormat *)(param_1 + 4),aQStack_54);
LAB_41b2acb0:
  QTextFormat::~QTextFormat(aQStack_4c);
  QTextFormat::~QTextFormat(aQStack_54);
  return;
}
