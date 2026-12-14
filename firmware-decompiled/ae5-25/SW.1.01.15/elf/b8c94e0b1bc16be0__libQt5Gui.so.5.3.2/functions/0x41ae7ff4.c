// 功能：实现 renderDataHelper：处理相关业务逻辑；调用 QInternalMimeData::renderDataHelper、FUN_41ae827e、QMimeData::data、FUN_41adc2cc、QMimeData::hasImage，使用字符串 "application/x-color"，并访问全局量 LAB_41ae8064，根据条件分支处理。
// 名称：renderDataHelper
// 地址：0x41ae7ff4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::renderDataHelper(QString const&, QMimeData const*) */

QString * QInternalMimeData::renderDataHelper(QString *param_1,QMimeData *param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 auStack_60 [4];
  QString aQStack_5c [4];
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_41ae827e((QColor *)&local_38,"application/x-color");
  iVar1 = QString::operator==((QString *)param_2,local_38,uStack_34);
  if (iVar1 == 0) {
    QMimeData::data((QString *)&local_38);
    uVar4 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_38;
    local_38 = uVar4;
    FUN_41adc2cc((QColor *)&local_38);
    if (*(int *)(*(int *)param_1 + 4) != 0) {
      return param_1;
    }
    FUN_41ae827e((QColor *)&local_38,"application/x-qt-image");
    iVar1 = QString::operator==((QString *)param_2,local_38,uStack_34);
    if ((iVar1 == 0) || (iVar1 = QMimeData::hasImage(), iVar1 == 0)) {
      FUN_41ae827e((QColor *)&local_38,"image/");
      iVar1 = QString::startsWith(param_2,local_38,uStack_34,1);
      if (iVar1 == 0) {
        return param_1;
      }
      iVar1 = QMimeData::hasImage();
      if (iVar1 == 0) {
        return param_1;
      }
      QMimeData::imageData();
      FUN_41ae83a4((QColor *)&local_38,(QVariant *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_48);
      QBuffer::QBuffer((QBuffer *)&local_48,(QByteArray *)param_1,(QObject *)0x0);
      QBuffer::open((QVariant *)&local_48,2);
      QString::indexOf(param_2,0x2f,0,1);
      QString::mid((int)auStack_60,(int)param_2);
      QString::toLatin1_helper_inplace(aQStack_5c);
      QByteArray::toUpper();
      QImage::save((QImage *)&local_38,(QIODevice *)&local_48,
                   (char *)(local_58[0] + *(int *)(local_58[0] + 0xc)),-1);
      FUN_41adc2cc(local_58);
      FUN_41adc2cc(aQStack_5c);
      FUN_41ad6ade(auStack_60);
    }
    else {
      QMimeData::imageData();
      FUN_41ae83a4((QColor *)&local_38,(QVariant *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_48);
      QBuffer::QBuffer((QBuffer *)&local_48,(QByteArray *)param_1,(QObject *)0x0);
      QBuffer::open((QVariant *)&local_48,2);
      QImage::save((QImage *)&local_38,(QIODevice *)&local_48,"PNG",-1);
    }
    QBuffer::~QBuffer((QBuffer *)&local_48);
    QImage::~QImage((QImage *)&local_38);
    return param_1;
  }
  QByteArray::resize((int)param_1);
  psVar2 = (short *)QByteArray::data((QByteArray *)param_1);
  QMimeData::colorData();
  iVar1 = ::QVariant::userType();
  if (iVar1 == 0x43) {
    puVar3 = (undefined4 *)::QVariant::constData();
    local_48 = *puVar3;
    uStack_34 = puVar3[1];
    uStack_30 = puVar3[2];
    uStack_2c = (undefined2)puVar3[3];
  }
  else {
    QColor::invalidate((QColor *)&local_38);
    iVar1 = ::QVariant::convert((int)local_58,(void *)0x43);
    if (iVar1 == 0) {
      QColor::invalidate((QColor *)&local_48);
      goto LAB_41ae8064;
    }
    local_48 = local_38;
  }
  local_44 = uStack_34;
  uStack_40 = uStack_30;
  local_3c = uStack_2c;
LAB_41ae8064:
  ::QVariant::~QVariant((QVariant *)local_58);
  fVar5 = (float)QColor::redF();
  *psVar2 = (ushort)(0.0 < fVar5 * 65535.0) * (short)(int)(fVar5 * 65535.0);
  fVar5 = (float)QColor::greenF();
  psVar2[1] = (ushort)(0.0 < fVar5 * 65535.0) * (short)(int)(fVar5 * 65535.0);
  fVar5 = (float)QColor::blueF();
  psVar2[2] = (ushort)(0.0 < fVar5 * 65535.0) * (short)(int)(fVar5 * 65535.0);
  fVar5 = (float)QColor::alphaF((QColor *)&local_48);
  psVar2[3] = (ushort)(0.0 < fVar5 * 65535.0) * (short)(int)(fVar5 * 65535.0);
  return param_1;
}
