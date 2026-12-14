// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::QPixmap、QTextFormat::stringProperty、QString::startsWith、QString::insert、QTextDocument::documentLayout，使用字符串 ":/qt-project.org/styles/commonstyle/images/fi…"，并访问全局量 DAT_41bcde89，根据条件分支处理。
// 名称：FUN_41b42b24
// 地址：0x41b42b24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b42b24(QPixmap *param_1,QTextDocument *param_2)

{
  undefined *puVar1;
  int iVar2;
  QAbstractTextDocumentLayout *this;
  undefined4 uVar3;
  QPixmap *pQVar4;
  uint in_fpscr;
  int local_8c;
  QUrl aQStack_88 [4];
  undefined4 *local_84;
  QTextDocument aQStack_80 [16];
  QPixmap aQStack_70 [24];
  QPixmap aQStack_58 [24];
  undefined *local_40;
  undefined *local_3c;

  QPixmap::QPixmap(aQStack_70);
  QTextFormat::stringProperty((int)&local_8c);
  local_40 = (undefined *)0x2;
  local_3c = &DAT_41bcde89;
  iVar2 = QString::startsWith((QString *)&local_8c,2,&DAT_41bcde89,1);
  if (iVar2 != 0) {
    local_40 = (undefined *)0x3;
    local_3c = &DAT_41bcde8c;
    QString::insert((QString *)&local_8c,0,3,&DAT_41bcde8c);
  }
  this = (QAbstractTextDocumentLayout *)QTextDocument::documentLayout(param_2);
  iVar2 = QAbstractTextDocumentLayout::paintDevice(this);
  if (iVar2 == 0) {
    uVar3 = QGuiApplication::devicePixelRatio();
  }
  else {
    uVar3 = FUN_41b43178();
    uVar3 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  FUN_41b427e8(uVar3,(QPixmap *)&local_40,(QString *)&local_8c);
  puVar1 = local_40;
  local_40 = (undefined *)local_8c;
  local_8c = (int)puVar1;
  FUN_41ad6ade((QPixmap *)&local_40);
  QUrl::QUrl(aQStack_88,(QString *)&local_8c,0);
  QTextDocument::resource(aQStack_80,(int)param_2,(QUrl *)0x2);
  iVar2 = QVariant::type();
  if ((iVar2 == 0x41) || (iVar2 = QVariant::type(), iVar2 == 0x46)) {
    iVar2 = QVariant::userType();
    if (iVar2 == 0x41) {
      pQVar4 = (QPixmap *)QVariant::constData();
      QPixmap::QPixmap(aQStack_58,pQVar4);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_40);
      iVar2 = QVariant::convert((int)aQStack_80,(void *)0x41);
      if (iVar2 == 0) {
        QPixmap::QPixmap(aQStack_58);
      }
      else {
        QPixmap::QPixmap(aQStack_58,(QPixmap *)&local_40);
      }
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    FUN_41aee0e2(aQStack_70,aQStack_58);
    QPixmap::~QPixmap(aQStack_58);
  }
  else {
    iVar2 = QVariant::type();
    if (iVar2 == 0xc) {
      QVariant::toByteArray();
      QPixmap::loadFromData
                (aQStack_70,(int)local_40 + *(int *)((int)local_40 + 0xc),
                 *(undefined4 *)((int)local_40 + 4),0,0);
      FUN_41adc2cc((QPixmap *)&local_40);
    }
  }
  iVar2 = QPixmap::isNull(aQStack_70);
  if (iVar2 != 0) {
    local_84 = &QArrayData::shared_null;
    QImage::QImage((QImage *)aQStack_58);
    iVar2 = QImage::isNull((QImage *)aQStack_58);
    if (iVar2 != 0) {
      QTextFormat::stringProperty((int)&local_40);
      puVar1 = local_40;
      local_40 = (undefined *)local_8c;
      local_8c = (int)puVar1;
      FUN_41ad6ade((QPixmap *)&local_40);
      if ((*(int *)(local_8c + 4) == 0) ||
         (iVar2 = QImage::load((QImage *)aQStack_58,(QString *)&local_8c,(char *)0x0), iVar2 == 0))
      {
        local_40 = (undefined *)
                   QString::fromLatin1_helper
                             (":/qt-project.org/styles/commonstyle/images/file-16.png",0x36);
        QPixmap::QPixmap(param_1,(QPixmap *)&local_40,0);
        FUN_41ad6ade((QPixmap *)&local_40);
        QImage::~QImage((QImage *)aQStack_58);
        FUN_41ad6ade(&local_84);
        goto LAB_41b42c76;
      }
    }
    QPixmap::fromImage((QPixmap *)&local_40,(QImage *)aQStack_58,0);
    FUN_41aee0e2(aQStack_70,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QPixmap::operator_cast_to_QVariant((QPixmap *)&local_40);
    QTextDocument::addResource(param_2,2,aQStack_88,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QImage::~QImage((QImage *)aQStack_58);
    FUN_41ad6ade(&local_84);
  }
  local_40 = &DAT_41bcdef8;
  iVar2 = QString::indexOf((QString *)&local_8c,(QPixmap *)&local_40,0,1);
  FUN_41ad6ade((QPixmap *)&local_40);
  if (iVar2 != -1) {
    QPixmap::setDevicePixelRatio(aQStack_70,2.0);
  }
  QPixmap::QPixmap(param_1,aQStack_70);
LAB_41b42c76:
  QVariant::~QVariant((QVariant *)aQStack_80);
  QUrl::~QUrl(aQStack_88);
  FUN_41ad6ade((QString *)&local_8c);
  QPixmap::~QPixmap(aQStack_70);
  return param_1;
}
