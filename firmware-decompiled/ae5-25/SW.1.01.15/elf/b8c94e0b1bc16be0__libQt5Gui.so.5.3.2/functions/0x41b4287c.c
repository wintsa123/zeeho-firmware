// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::QImage、QTextFormat::stringProperty、QString::startsWith、QString::insert、QTextDocument::documentLayout，使用字符串 ":/qt-project.org/styles/commonstyle/images/fi…"，并访问全局量 DAT_41bcde89，根据条件分支处理。
// 名称：FUN_41b4287c
// 地址：0x41b4287c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41b4287c(QImage *param_1,QTextDocument *param_2)

{
  undefined *puVar1;
  int iVar2;
  QAbstractTextDocumentLayout *this;
  undefined4 uVar3;
  QImage *pQVar4;
  uint in_fpscr;
  int local_70;
  QUrl aQStack_6c [4];
  QTextDocument aQStack_68 [16];
  QImage aQStack_58 [12];
  undefined4 local_4c;
  undefined **local_48 [3];
  undefined4 local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined4 local_2c;

  QImage::QImage(aQStack_58);
  QTextFormat::stringProperty((int)&local_70);
  local_38 = (undefined *)0x2;
  local_34 = &DAT_41bcde89;
  iVar2 = QString::startsWith((QString *)&local_70,2,&DAT_41bcde89,1);
  if (iVar2 != 0) {
    local_38 = (undefined *)0x3;
    local_34 = &DAT_41bcde8c;
    QString::insert((QString *)&local_70,0,3,&DAT_41bcde8c);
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
  FUN_41b427e8(uVar3,(QString *)&local_38,(QString *)&local_70);
  puVar1 = local_38;
  local_38 = (undefined *)local_70;
  local_70 = (int)puVar1;
  FUN_41ad6ade((QString *)&local_38);
  QUrl::QUrl(aQStack_6c,(QString *)&local_70,0);
  QTextDocument::resource(aQStack_68,(int)param_2,(QUrl *)0x2);
  iVar2 = QVariant::type();
  if (iVar2 == 0x46) {
    iVar2 = QVariant::userType();
    if (iVar2 == 0x46) {
      pQVar4 = (QImage *)QVariant::constData();
      QImage::QImage((QImage *)local_48,pQVar4);
    }
    else {
      QImage::QImage((QImage *)&local_38);
      iVar2 = QVariant::convert((int)aQStack_68,(void *)0x46);
      if (iVar2 == 0) {
        QImage::QImage((QImage *)local_48);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)local_48);
        local_48[0] = &PTR__QImage_41bf1754;
        local_3c = local_2c;
        local_2c = 0;
      }
      QImage::~QImage((QImage *)&local_38);
    }
    uVar3 = local_3c;
    local_3c = local_4c;
    local_4c = uVar3;
    QImage::~QImage((QImage *)local_48);
  }
  else {
    iVar2 = QVariant::type();
    if (iVar2 == 0xc) {
      QVariant::toByteArray();
      QImage::loadFromData
                (aQStack_58,(uchar *)((int)local_38 + *(int *)((int)local_38 + 0xc)),
                 *(int *)((int)local_38 + 4),(char *)0x0);
      FUN_41adc2cc((QString *)&local_38);
    }
  }
  iVar2 = QImage::isNull(aQStack_58);
  if (iVar2 != 0) {
    local_48[0] = (undefined **)&QArrayData::shared_null;
    iVar2 = QImage::isNull(aQStack_58);
    if (iVar2 != 0) {
      QTextFormat::stringProperty((int)&local_38);
      puVar1 = local_38;
      local_38 = (undefined *)local_70;
      local_70 = (int)puVar1;
      FUN_41ad6ade((QString *)&local_38);
      if ((*(int *)(local_70 + 4) == 0) ||
         (iVar2 = QImage::load(aQStack_58,(QString *)&local_70,(char *)0x0), iVar2 == 0)) {
        local_38 = (undefined *)
                   QString::fromLatin1_helper
                             (":/qt-project.org/styles/commonstyle/images/file-16.png",0x36);
        QImage::QImage(param_1,(QString *)&local_38,(char *)0x0);
        FUN_41ad6ade((QString *)&local_38);
        FUN_41ad6ade(local_48);
        goto LAB_41b429be;
      }
    }
    QImage::operator_cast_to_QVariant((QImage *)&local_38);
    QTextDocument::addResource(param_2,2,aQStack_6c,(QVariant *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    FUN_41ad6ade(local_48);
  }
  local_38 = &DAT_41bcdee0;
  iVar2 = QString::indexOf((QString *)&local_70,(QString *)&local_38,0,1);
  FUN_41ad6ade((QString *)&local_38);
  if (iVar2 != -1) {
    QImage::setDevicePixelRatio(aQStack_58,2.0);
  }
  QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
  *(undefined ***)param_1 = &PTR__QImage_41bf1754;
  *(undefined4 *)(param_1 + 0xc) = local_4c;
  local_4c = 0;
LAB_41b429be:
  QVariant::~QVariant((QVariant *)aQStack_68);
  QUrl::~QUrl(aQStack_6c);
  FUN_41ad6ade((QString *)&local_70);
  QImage::~QImage(aQStack_58);
  return param_1;
}
