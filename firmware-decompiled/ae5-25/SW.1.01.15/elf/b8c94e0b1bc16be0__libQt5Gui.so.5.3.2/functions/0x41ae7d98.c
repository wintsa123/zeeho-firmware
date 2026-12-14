// 功能：实现 retrieveData：处理相关业务逻辑；调用 QInternalMimeData::retrieveData、FUN_41ae827e、QVariant::type、QVariant::toByteArray、QMimeData::setData，使用字符串 "application/x-qt-image"，并访问全局量 LAB_41ae7eba，根据条件分支处理。
// 名称：retrieveData
// 地址：0x41ae7d98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::retrieveData(QString const&, QVariant::Type) const */

Private * QInternalMimeData::retrieveData
                    (Private *param_1,QString *param_2,QByteArray *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_4c;
  int local_48 [4];
  int local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  (**(code **)(*(int *)param_2 + 0x44))();
  FUN_41ae827e((Private *)&local_38,"application/x-qt-image");
  iVar1 = QString::operator==((QString *)param_3,local_38,uStack_34);
  if (iVar1 == 0) {
    FUN_41ae827e((Private *)&local_38,"application/x-color");
    iVar1 = QString::operator==((QString *)param_3,local_38,uStack_34);
    if ((iVar1 == 0) || (iVar1 = ::QVariant::type(), iVar1 != 0xc)) {
      uVar3 = ::QVariant::type();
      if (uVar3 == param_4) {
        return param_1;
      }
      iVar1 = ::QVariant::type();
      if (iVar1 == 0xc) {
        ::QVariant::toByteArray();
        QMimeData::setData(param_2,param_3);
        FUN_41adc2cc((Private *)&local_38);
        QMimeData::retrieveData((Private *)&local_38,param_2,param_3,param_4);
        std::swap<QVariant::Private>(param_1,(Private *)&local_38);
        ::QVariant::~QVariant((QVariant *)&local_38);
        QMimeData::clear();
        return param_1;
      }
      return param_1;
    }
    QColor::invalidate((QColor *)local_48);
    ::QVariant::toByteArray();
    if (*(int *)(local_4c + 4) == 8) {
      puVar4 = (ushort *)QByteArray::data((QByteArray *)&local_4c);
      fVar8 = (float)VectorUnsignedToFloat((uint)puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorUnsignedToFloat((uint)puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorUnsignedToFloat((uint)puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorUnsignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
      QColor::setRgbF((QColor *)local_48,fVar5 / 65535.0,fVar6 / 65535.0,fVar7 / 65535.0,
                      fVar8 / 65535.0);
      QColor::operator_cast_to_QVariant((QColor *)&local_38);
      std::swap<QVariant::Private>(param_1,(Private *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
    }
    else {
      local_38 = 1;
      uStack_34 = 0x100;
      local_30 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qdnd.cpp";
      local_2c =
      "virtual QVariant QInternalMimeData::retrieveData(const QString&, QVariant::Type) const";
      local_28 = "default";
      QMessageLogger::warning((char *)&local_38,"Qt: Invalid color format");
    }
    goto LAB_41ae7eba;
  }
  iVar1 = ::QVariant::isNull();
  if (iVar1 == 0) {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0xc) {
      ::QVariant::toByteArray();
      iVar1 = *(int *)(local_38 + 4);
      FUN_41adc2cc((Private *)&local_38);
      if (iVar1 == 0) goto LAB_41ae7df2;
    }
  }
  else {
LAB_41ae7df2:
    FUN_41ae7982(local_48);
    for (iVar1 = 0; iVar1 < *(int *)(local_48[0] + 0xc) - *(int *)(local_48[0] + 8);
        iVar1 = iVar1 + 1) {
      (**(code **)(*(int *)param_2 + 0x44))
                ((Private *)&local_38,param_2,
                 local_48[0] + 0x10 + (iVar1 + *(int *)(local_48[0] + 8)) * 4,param_4);
      std::swap<QVariant::Private>(param_1,(Private *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
      iVar2 = ::QVariant::isNull();
      if (iVar2 == 0) {
        iVar2 = ::QVariant::type();
        if (iVar2 != 0xc) break;
        ::QVariant::toByteArray();
        iVar2 = *(int *)(local_38 + 4);
        FUN_41adc2cc((Private *)&local_38);
        if (iVar2 != 0) break;
      }
    }
    FUN_41ada9e8(local_48);
  }
  iVar1 = ::QVariant::type();
  if (iVar1 != 0xc) {
    return param_1;
  }
  if ((param_4 != 0x46) && ((param_4 & 0xfffffff7) != 0x41)) {
    return param_1;
  }
  ::QVariant::toByteArray();
  QImage::fromData((QImage *)&local_38,(uchar *)(local_4c + *(int *)(local_4c + 0xc)),
                   *(int *)(local_4c + 4),(char *)0x0);
  QImage::operator_cast_to_QVariant((QImage *)local_48);
  std::swap<QVariant::Private>(param_1,(Private *)local_48);
  ::QVariant::~QVariant((QVariant *)local_48);
  QImage::~QImage((QImage *)&local_38);
LAB_41ae7eba:
  FUN_41adc2cc(&local_4c);
  return param_1;
}
