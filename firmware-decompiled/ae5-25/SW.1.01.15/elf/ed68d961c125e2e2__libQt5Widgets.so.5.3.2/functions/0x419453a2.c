// 功能：实现 rect：处理相关业务逻辑；调用 QItemDelegate::rect、FUN_418cd8be、doCheck、QVariant::isNull、QVariant::type，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rect
// 地址：0x419453a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::rect(QStyleOptionViewItem const&, QModelIndex const&, int) const */

QStyleOptionViewItem *
QItemDelegate::rect(QStyleOptionViewItem *param_1,QModelIndex *param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  QImage *pQVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  int in_stack_00000000;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  QVariant aQStack_68 [8];
  uint local_60;
  code *local_58;
  undefined4 uStack_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;

  uVar5 = *(undefined4 *)(param_2 + 4);
  FUN_418cd8be(aQStack_68);
  if (in_stack_00000000 == 10) {
    doCheck(param_1,(QRect *)param_2,(QVariant *)param_3);
  }
  else if ((((local_60 & 0x3fffffff) == 0) || (iVar1 = ::QVariant::isNull(), iVar1 != 0)) ||
          (iVar1 = ::QVariant::type(), iVar1 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    switch(iVar1) {
    case 0x41:
      FUN_418cdc12((QPixmap *)&local_48,aQStack_68);
      local_78 = 0;
      uStack_74 = 0;
      QPixmap::size();
      fVar6 = (float)QPixmap::devicePixelRatio();
      fVar7 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
      pcVar2 = (code *)FUN_4187385a(fVar7 / fVar6);
      fVar7 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
      uStack_54 = FUN_4187385a(fVar7 / fVar6);
      local_58 = pcVar2;
      FUN_41876a1c(param_1,&local_78,&local_58);
      QPixmap::~QPixmap((QPixmap *)&local_48);
      break;
    default:
      FUN_41943e1c(&local_70,aQStack_68,param_3);
      FUN_418cd8be((QPixmap *)&local_48);
      std::swap<QVariant::Private>((Private *)aQStack_68,(Private *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_48);
      FUN_4192f584((QPixmap *)&local_48,aQStack_68);
      QFont::resolve((QFont *)&local_58);
      QFont::~QFont((QFont *)&local_48);
      FUN_41943cca((QPixmap *)&local_48,uVar5,param_3);
      textRectangle((QPainter *)param_1,(QRect *)param_2,(QFont *)0x0,(QString *)&local_48);
      QFont::~QFont((QFont *)&local_58);
      FUN_4186e0ca(&local_70);
      break;
    case 0x43:
      local_48 = 0;
      uStack_44 = 0;
      FUN_41876a1c(param_1,(QPixmap *)&local_48,param_3 + 0x40);
      break;
    case 0x45:
      uVar4 = *(uint *)(param_3 + 8);
      if ((uVar4 & 1) == 0) {
        uVar5 = 1;
      }
      else if ((uVar4 & 0x8000) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 3;
      }
      FUN_418b6f48((QIcon *)&local_70,aQStack_68);
      QIcon::actualSize(&local_58,(QIcon *)&local_70,param_3 + 0x40,uVar5,(uVar4 & 0x40000) == 0);
      local_48 = 0;
      uStack_44 = 0;
      FUN_41876a1c(param_1,(QPixmap *)&local_48,&local_58);
      QIcon::~QIcon((QIcon *)&local_70);
      break;
    case 0x46:
      iVar1 = ::QVariant::userType();
      if (iVar1 == 0x46) {
        pQVar3 = (QImage *)::QVariant::constData();
        QImage::QImage((QImage *)&local_58,pQVar3);
      }
      else {
        QImage::QImage((QImage *)&local_48);
        iVar1 = ::QVariant::convert((int)aQStack_68,(void *)0x46);
        if (iVar1 == 0) {
          QImage::QImage((QImage *)&local_58);
        }
        else {
          QPaintDevice::QPaintDevice((QPaintDevice *)&local_58);
          local_58 = QFontMetrics::width;
          local_4c = local_3c;
          local_3c = 0;
        }
        QImage::~QImage((QImage *)&local_48);
      }
      local_78 = 0;
      uStack_74 = 0;
      QImage::size();
      fVar6 = (float)QImage::devicePixelRatio();
      fVar7 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
      uVar5 = FUN_4187385a(fVar7 / fVar6);
      fVar7 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
      uStack_44 = FUN_4187385a(fVar7 / fVar6);
      local_48 = uVar5;
      FUN_41876a1c(param_1,&local_78,(QPixmap *)&local_48);
      QImage::~QImage((QImage *)&local_58);
    }
  }
  ::QVariant::~QVariant(aQStack_68);
  return param_1;
}
