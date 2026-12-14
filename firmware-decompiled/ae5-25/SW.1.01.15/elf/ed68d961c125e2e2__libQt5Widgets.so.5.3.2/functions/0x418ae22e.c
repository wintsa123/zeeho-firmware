// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418aa61c、FUN_418aa170、FUN_4186e0ca、FUN_418b57e6、FUN_4186dff2，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_419a1c68，按多分支选择处理路径。
// 名称：FUN_418ae22e
// 地址：0x418ae22e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ae22e(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  QVariant *this;
  QString *this_00;
  QPalette *this_01;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint local_b8;
  int local_9c;
  QArrayData *local_98;
  undefined4 local_94;
  QString aQStack_90 [8];
  undefined4 local_88 [2];
  undefined4 local_80;
  QVariant aQStack_78 [16];
  _func_void_Node_ptr *local_68 [5];
  undefined4 local_54 [5];
  undefined4 *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  FUN_418aa61c((QObject *)local_54,param_1,param_2);
  local_40 = &QArrayData::shared_null;
  FUN_418aa170(&local_9c,(QObject *)local_54,(QString *)&local_40,0,0x100,0);
  FUN_4186e0ca((QString *)&local_40);
  FUN_418b57e6((QObject *)local_54);
  local_98 = (QArrayData *)&QArrayData::shared_null;
  local_68[0] = (_func_void_Node_ptr *)&QHashData::shared_null;
  iVar8 = *(int *)(local_9c + 4);
  while (iVar8 = iVar8 + -1, -1 < iVar8) {
    local_54[0] = *(undefined4 *)(*(int *)(local_9c + iVar8 * 4 + *(int *)(local_9c + 0xc)) + 4);
    FUN_4186dff2();
    local_40 = (undefined4 *)&DAT_419a1c68;
    iVar1 = QString::startsWith((QObject *)local_54,(QString *)&local_40,0);
    FUN_4186e0ca((QString *)&local_40);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_418b6d0e(local_68,(QObject *)local_54,0);
      if ((_func_void_Node_ptr *)*puVar2 == local_68[0]) {
        FUN_418b6d68(local_68,(QObject *)local_54,(QString *)&local_40);
        uVar3 = *(uint *)(local_98 + 4) + 1;
        uVar5 = *(uint *)(local_98 + 8) & 0x7fffffff;
        if (*(uint *)local_98 < 2) {
          if (uVar5 < uVar3) {
            uVar6 = 8;
            goto LAB_418ae322;
          }
        }
        else {
          if (uVar5 < uVar3) {
            uVar6 = 8;
          }
          else {
            uVar6 = 0;
          }
LAB_418ae322:
          if (uVar5 < uVar3) {
            uVar5 = uVar3;
          }
          FUN_4187c924(&local_98,*(uint *)(local_98 + 4),uVar5,uVar6);
        }
        *(int *)(local_98 + *(uint *)(local_98 + 0xc) + *(uint *)(local_98 + 4) * 4) = iVar8;
        *(uint *)(local_98 + 4) = *(uint *)(local_98 + 4) + 1;
      }
    }
    FUN_4186e0ca((QObject *)local_54);
  }
  iVar8 = FUN_4186e0b6(local_68[0] + 8);
  if (iVar8 == 0) {
    QHashData::free_helper(local_68[0]);
  }
  local_b8 = *(uint *)(local_98 + 4);
  do {
    local_b8 = local_b8 - 1;
    if ((int)local_b8 < 0) {
      iVar8 = FUN_4186e0b6();
      if (iVar8 == 0) {
        QArrayData::deallocate(local_98,4,4);
      }
      FUN_418b5774(&local_9c);
      return;
    }
    if (1 < *(uint *)local_98) {
      if ((*(uint *)(local_98 + 8) & 0x7fffffff) == 0) {
        local_98 = (QArrayData *)QArrayData::allocate(4,4,0,2);
      }
      else {
        FUN_4187c924(&local_98,*(uint *)(local_98 + 4),*(uint *)(local_98 + 8) & 0x7fffffff,0);
      }
    }
    iVar8 = local_9c;
    iVar7 = *(int *)(local_9c + 0xc) +
            *(int *)(local_98 + *(uint *)(local_98 + 0xc) + local_b8 * 4) * 4;
    local_94 = *(undefined4 *)(*(int *)(local_9c + iVar7) + 4);
    FUN_4186dff2();
    QString::remove((int)&local_94,0);
    pcVar4 = (char *)(*(code *)**(undefined4 **)param_2)(param_2);
    QString::toLatin1_helper((QString *)&local_40);
    iVar1 = QMetaObject::indexOfProperty(pcVar4);
    FUN_41873c34((QString *)&local_40);
    if (iVar1 == -1) {
      local_40 = (undefined4 *)0x1;
      uStack_3c = 0x9d3;
      this = (QVariant *)local_68;
      local_38 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qstylesheetstyle.cpp";
      local_34 = "void QStyleSheetStyle::setProperties(QWidget*)";
      local_30 = "default";
      QMessageLogger::warning();
      operator<<((QObject *)local_54,this,param_2);
      uVar6 = FUN_4187f7ea((QObject *)local_54," does not have a property named ");
      FUN_418b4e34(uVar6,&local_94);
      FUN_418749ba((QObject *)local_54);
LAB_418ae436:
      FUN_418749ba(this);
      goto LAB_418ae43a;
    }
    this = aQStack_78;
    QMetaObject::property((int)local_54);
    iVar1 = QMetaProperty::isWritable();
    if ((iVar1 == 0) || (iVar1 = QMetaProperty::isDesignable((QObject *)local_54), iVar1 == 0)) {
      local_40 = (undefined4 *)0x1;
      uStack_3c = 0x9d8;
      local_38 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qstylesheetstyle.cpp";
      local_34 = "void QStyleSheetStyle::setProperties(QWidget*)";
      local_30 = "default";
      QMessageLogger::warning();
      operator<<(local_68,this,param_2);
      uVar6 = FUN_4187f7ea(local_68," cannot design property named ");
      FUN_418b4e34(uVar6,&local_94);
      FUN_418749ba(local_68);
      goto LAB_418ae436;
    }
    local_80 = 0x80000000;
    local_88[0] = 0;
    QString::toLatin1_helper((QString *)&local_40);
    QObject::property((char *)this);
    FUN_41873c34((QString *)&local_40);
    uVar5 = QVariant::type();
    if (0x46 < uVar5) {
switchD_418ae524_caseD_44:
      iVar8 = *(int *)(*(int *)(iVar8 + iVar7) + 0xc);
      QVariant::operator=((QVariant *)local_88,(QVariant *)(iVar8 + *(int *)(iVar8 + 0xc) + 8));
      goto LAB_418ae568;
    }
    if (uVar5 < 0x41) {
      if (uVar5 == 0x13) {
        this_00 = (QString *)local_68;
        QCss::Declaration::rectValue();
        QVariant::QVariant((QVariant *)this_00,(QRect *)&local_40);
        std::swap<QVariant::Private>((Private *)local_88,(Private *)this_00);
      }
      else {
        if (uVar5 != 0x15) goto switchD_418ae524_caseD_44;
        QCss::Declaration::sizeValue();
        QVariant::QVariant((QVariant *)&local_40,(QSize *)local_68);
        std::swap<QVariant::Private>((Private *)local_88,(Private *)&local_40);
        this_00 = (QString *)&local_40;
      }
      QVariant::~QVariant((QVariant *)this_00);
      goto LAB_418ae568;
    }
    switch(uVar5) {
    case 0x41:
      QCss::Declaration::uriValue();
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_90,0);
      QPixmap::operator_cast_to_QVariant((QPixmap *)local_68);
      std::swap<QVariant::Private>((Private *)local_88,(Private *)local_68);
      QVariant::~QVariant((QVariant *)local_68);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      break;
    case 0x42:
      this_01 = (QPalette *)local_68;
      QPalette::QPalette(this_01);
      QCss::Declaration::brushValue((QPalette *)aQStack_90);
      QBrush::operator_cast_to_QVariant((QBrush *)&local_40);
      std::swap<QVariant::Private>((Private *)local_88,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QBrush::~QBrush((QBrush *)aQStack_90);
      goto LAB_418ae680;
    case 0x43:
      this_01 = (QPalette *)aQStack_90;
      QPalette::QPalette(this_01);
      QCss::Declaration::colorValue((QPalette *)&local_40);
      QColor::operator_cast_to_QVariant((QColor *)local_68);
      std::swap<QVariant::Private>((Private *)local_88,(Private *)local_68);
      QVariant::~QVariant((QVariant *)local_68);
LAB_418ae680:
      QPalette::~QPalette(this_01);
      goto LAB_418ae568;
    default:
      goto switchD_418ae524_caseD_44;
    case 0x45:
      QCss::Declaration::iconValue();
      QIcon::operator_cast_to_QVariant((QIcon *)&local_40);
      std::swap<QVariant::Private>((Private *)local_88,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QIcon::~QIcon((QIcon *)local_68);
      goto LAB_418ae568;
    case 0x46:
      QCss::Declaration::uriValue();
      QImage::QImage((QImage *)&local_40,aQStack_90,(char *)0x0);
      QImage::operator_cast_to_QVariant((QImage *)local_68);
      std::swap<QVariant::Private>((Private *)local_88,(Private *)local_68);
      QVariant::~QVariant((QVariant *)local_68);
      QImage::~QImage((QImage *)&local_40);
    }
    FUN_4186e0ca(aQStack_90);
LAB_418ae568:
    QString::toLatin1_helper((QString *)&local_40);
    QObject::setProperty(param_2,(QVariant *)((int)local_40 + local_40[3]));
    FUN_41873c34((QString *)&local_40);
    QVariant::~QVariant(this);
    QVariant::~QVariant((QVariant *)local_88);
LAB_418ae43a:
    FUN_4186e0ca(&local_94);
  } while( true );
}
