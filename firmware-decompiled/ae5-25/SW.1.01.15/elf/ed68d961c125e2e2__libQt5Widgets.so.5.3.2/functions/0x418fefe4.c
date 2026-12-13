// 功能：调用 QTextBrowser::sourceChanged 处理状态变化。
// 名称：FUN_418fefe4
// 地址：0x418fefe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fefe4(int *param_1,QUrl *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QWidget *this;
  code *pcVar4;
  int local_6c;
  undefined4 *local_68;
  QUrl aQStack_64 [4];
  QUrl aQStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58;
  undefined *local_54;
  QVariant aQStack_50 [20];
  undefined4 *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this = (QWidget *)param_1[1];
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    QCursor::QCursor((QCursor *)&local_3c,3);
    QGuiApplication::setOverrideCursor((QCursor *)&local_3c);
    QCursor::~QCursor((QCursor *)&local_3c);
  }
  *(undefined1 *)(param_1 + 0x75) = 1;
  local_68 = &QArrayData::shared_null;
  QUrl::QUrl(aQStack_64,(QUrl *)(param_1 + 0x73));
  local_3c = &QArrayData::shared_null;
  QUrl::setFragment(aQStack_64,(QCursor *)&local_3c,0);
  FUN_4186e0ca((QCursor *)&local_3c);
  QUrl::resolved(aQStack_60);
  local_3c = &QArrayData::shared_null;
  QUrl::setFragment(aQStack_60,(QCursor *)&local_3c,0);
  FUN_4186e0ca((QCursor *)&local_3c);
  local_6c = QUrl::isValid();
  if ((local_6c == 0) ||
     ((iVar1 = QUrl::operator!=(aQStack_60,aQStack_64), iVar1 == 0 &&
      (*(char *)((int)param_1 + 0x1d5) == '\0')))) {
    local_6c = 0;
  }
  else {
    pcVar4 = *(code **)(*(int *)this + 0xd8);
    (**(code **)(*param_1 + 0x18))((QCursor *)&local_3c,param_1,param_2);
    (*pcVar4)(aQStack_50,this,1,(QCursor *)&local_3c);
    QUrl::~QUrl((QUrl *)&local_3c);
    iVar1 = QVariant::type();
    if (iVar1 == 10) {
      QVariant::toString();
      puVar3 = local_3c;
      local_3c = local_68;
      local_68 = puVar3;
      FUN_4186e0ca((QCursor *)&local_3c);
    }
    else {
      iVar1 = QVariant::type();
      if (iVar1 == 0xc) {
        QVariant::toByteArray();
        Qt::codecForHtml((QByteArray *)&local_58);
        QTextCodec::toUnicode((QByteArray *)&local_3c);
        puVar3 = local_3c;
        local_3c = local_68;
        local_68 = puVar3;
        FUN_4186e0ca((QCursor *)&local_3c);
        FUN_41873c34((QByteArray *)&local_58);
      }
    }
    if (local_68[1] == 0) {
      local_3c = (undefined4 *)0x1;
      local_38 = (char *)0x12f;
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtextbrowser.cpp";
      local_30 = "void QTextBrowserPrivate::setSource(const QUrl&)";
      local_2c = "default";
      QUrl::toString(auStack_5c,param_2);
      QString::toLatin1_helper_inplace((QString *)&local_58);
      QMessageLogger::warning
                ((char *)&local_3c,"QTextBrowser: No document for %s",
                 *(int *)(local_58 + 0xc) + local_58);
      FUN_41873c34((QString *)&local_58);
      FUN_4186e0ca(auStack_5c);
    }
    iVar1 = QWidget::isVisible(this);
    if (iVar1 != 0) {
      QString::indexOf((QString *)&local_68,0x3e,0,1);
      QString::left((int)auStack_5c);
      local_58 = 3;
      local_54 = &DAT_419ab1a6;
      iVar1 = QString::startsWith(auStack_5c,3,&DAT_419ab1a6,1);
      if (iVar1 != 0) {
        local_3c = (undefined4 *)0x4;
        local_38 = "type";
        iVar1 = QString::indexOf(auStack_5c,4,&DAT_419ab1aa,0,1);
        if (iVar1 != -1) {
          local_3c = (undefined4 *)0x6;
          local_38 = "detail";
          iVar1 = QString::indexOf(auStack_5c,6,"detail",0,1);
          if (iVar1 != -1) {
            QGuiApplication::restoreOverrideCursor();
            FUN_4186e0ca(auStack_5c);
            QVariant::~QVariant(aQStack_50);
            QUrl::~QUrl(aQStack_60);
            QUrl::~QUrl(aQStack_64);
            goto LAB_418ff2d4;
          }
        }
      }
      FUN_4186e0ca(auStack_5c);
    }
    (**(code **)(*param_1 + 0x18))((QCursor *)&local_3c,param_1,param_2);
    puVar3 = (undefined4 *)param_1[0x73];
    param_1[0x73] = (int)local_3c;
    local_3c = puVar3;
    QUrl::~QUrl((QUrl *)&local_3c);
    QVariant::~QVariant(aQStack_50);
  }
  iVar1 = QUrl::isValid();
  if (iVar1 == 0) {
    QUrl::operator=((QUrl *)(param_1 + 0x72),param_2);
  }
  if (local_6c != 0) {
    QTextEdit::setHtml((QTextEdit *)this,(QString *)&local_68);
    uVar2 = QTextEdit::document((QTextEdit *)this);
    QUrl::toString((QCursor *)&local_3c,(QUrl *)(param_1 + 0x73),0);
    QTextDocument::setMetaInformation(uVar2,1,(QCursor *)&local_3c);
    FUN_4186e0ca((QCursor *)&local_3c);
  }
  *(undefined1 *)((int)param_1 + 0x1d5) = 0;
  QUrl::fragment((QCursor *)&local_3c,param_2,0);
  iVar1 = local_3c[1];
  FUN_4186e0ca((QCursor *)&local_3c);
  if (iVar1 == 0) {
    QAbstractSlider::setValue(param_1[0x4c]);
    QAbstractSlider::setValue(param_1[0x4d]);
  }
  else {
    QUrl::fragment((QCursor *)&local_3c,param_2,0);
    QTextEdit::scrollToAnchor((QString *)this);
    FUN_4186e0ca((QCursor *)&local_3c);
  }
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    QGuiApplication::restoreOverrideCursor();
  }
  QTextBrowser::sourceChanged((QTextBrowser *)this,param_2);
  QUrl::~QUrl(aQStack_60);
  QUrl::~QUrl(aQStack_64);
LAB_418ff2d4:
  FUN_4186e0ca(&local_68);
  return;
}
