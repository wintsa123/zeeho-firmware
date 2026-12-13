// 功能：构造 CommonMessageBox 对象。
// 名称：CommonMessageBox
// 地址：0x165b64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::CommonMessageBox(QRect, QString, QFont, int, QString, QFont, int, int,
   QWidget*) */

CommonMessageBox * __thiscall CommonMessageBox::CommonMessageBox(CommonMessageBox *this)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *in_stack_00000004;
  QFont *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  QFont *in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  QPalette aQStack_60 [8];
  RefCount *local_58 [4];
  undefined4 *local_48 [5];

  QDialog::QDialog((QDialog *)this,in_stack_00000020,0);
  pRVar2 = (RefCount *)*in_stack_00000004;
  *(RefCount **)(this + 0x18) = pRVar2;
  *(undefined ***)this = &PTR_metaObject_0212fb70;
  *(undefined **)(this + 8) = &DAT_0212fc54;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = (RefCount *)*in_stack_00000010;
  *(RefCount **)(this + 0x1c) = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  *(undefined4 *)(this + 0x20) = in_stack_0000001c;
  *(undefined4 *)(this + 0x24) = 0;
  QFont::QFont((QFont *)(this + 0x28),in_stack_00000008);
  QFont::QFont((QFont *)(this + 0x30),in_stack_00000014);
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = in_stack_0000000c;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = in_stack_00000018;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0xa8) = 0xffffffff;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  QCoreApplication::translate((char *)local_58,"TrMenu",&DAT_0019a8ac,0);
  *(RefCount **)(this + 0xb0) = local_58[0];
  local_58[0] = (RefCount *)&QArrayData::shared_null;
  QString::~QString((QString *)local_58);
  QCoreApplication::translate((char *)local_48,"TrMenu",&DAT_0019f5df,0);
  puVar1 = local_48[0];
  local_48[0] = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb4) = puVar1;
  QString::~QString((QString *)local_48);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 2;
  *(undefined2 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd0] = (CommonMessageBox)0x0;
  QWidget::setGeometry((QRect *)this);
  QWidget::setFocusPolicy(this,0xb);
  QColor::QColor((QColor *)local_58,10);
  QColor::QColor((QColor *)local_48,0x13);
  QPalette::QPalette(aQStack_60,(QColor *)local_58,(QColor *)local_48);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_60);
  QWidget::setAutoFillBackground(SUB41(this,0));
  pRVar2 = *(RefCount **)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0x20;
  if (*(int *)(pRVar2 + 4) != 0) {
    local_58[0] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    QFont::QFont((QFont *)local_48,(QFont *)(this + 0x28));
    GetTextRect(&local_70,(QString *)local_58,(QString *)local_48,0x1be,*(undefined4 *)(this + 0x38)
               );
    *(undefined4 *)(this + 0x40) = local_70;
    *(undefined4 *)(this + 0x44) = uStack_6c;
    *(undefined4 *)(this + 0x48) = uStack_68;
    *(undefined4 *)(this + 0x4c) = uStack_64;
    QFont::~QFont((QFont *)local_48);
    QString::~QString((QString *)local_58);
    if (*(int *)(this + 0x48) - *(int *)(this + 0x40) < 0x1bd) {
      *(int *)(this + 0x48) = *(int *)(this + 0x40) + 0x1bd;
    }
    *(int *)(this + 0x24) =
         (*(int *)(this + 0x4c) - *(int *)(this + 0x44)) + 1 + *(int *)(this + 0x24);
  }
  pRVar2 = *(RefCount **)(this + 0x1c);
  if (*(int *)(pRVar2 + 4) != 0) {
    local_58[0] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    QFont::QFont((QFont *)local_48,(QFont *)(this + 0x30));
    GetTextRect(&local_70,(QString *)local_58,(QString *)local_48,0x1ae,*(undefined4 *)(this + 0x3c)
               );
    *(undefined4 *)(this + 0x50) = local_70;
    *(undefined4 *)(this + 0x54) = uStack_6c;
    *(undefined4 *)(this + 0x58) = uStack_68;
    *(undefined4 *)(this + 0x5c) = uStack_64;
    QFont::~QFont((QFont *)local_48);
    QString::~QString((QString *)local_58);
    if (*(int *)(this + 0x58) - *(int *)(this + 0x50) < 0x1ad) {
      *(int *)(this + 0x58) = *(int *)(this + 0x50) + 0x1ad;
    }
    *(int *)(this + 0x24) =
         (*(int *)(this + 0x5c) - *(int *)(this + 0x54)) + 0x11 + *(int *)(this + 0x24);
  }
  iVar8 = *(int *)(this + 0x20);
  if (iVar8 != 0) {
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 0x59;
  }
  iVar7 = *(int *)(this + 0x14);
  iVar5 = *(int *)(iVar7 + 0x10);
  iVar3 = *(int *)(this + 0x24) + 0x1e;
  iVar4 = *(int *)(iVar7 + 0x18);
  *(int *)(this + 0x24) = iVar3;
  iVar6 = *(int *)(iVar7 + 0x1c);
  iVar7 = *(int *)(iVar7 + 0x14);
  iVar4 = ((iVar4 - iVar5) + -0x1dd) / 2;
  *(int *)(this + 0xa8) = iVar4 + 0x1dd;
  iVar5 = (((iVar6 - iVar7) + -0x3f) - iVar3) / 2;
  *(int *)(this + 0xa0) = iVar4;
  *(int *)(this + 0xa4) = iVar5;
  *(int *)(this + 0xac) = iVar3 + iVar5 + -1;
  if (*(int *)(*in_stack_00000004 + 4) != 0) {
    iVar6 = *(int *)(this + 0x40);
    iVar7 = iVar5 + 0x20;
    iVar3 = *(int *)(this + 0x44);
    *(int *)(this + 0x40) = iVar4 + 0x10;
    *(int *)(this + 0x44) = iVar7;
    iVar3 = (*(int *)(this + 0x4c) - iVar3) + iVar7;
    *(int *)(this + 0x48) = (*(int *)(this + 0x48) - iVar6) + iVar4 + 0x10;
    *(int *)(this + 0x4c) = iVar3;
    iVar5 = iVar5 + (iVar3 - iVar7) + 0x21;
  }
  if (*(int *)(*(int *)(this + 0x1c) + 4) != 0) {
    iVar6 = *(int *)(this + 0x50);
    iVar7 = iVar5 + 0x10;
    iVar3 = *(int *)(this + 0x54);
    *(int *)(this + 0x50) = iVar4 + 0x18;
    *(int *)(this + 0x54) = iVar7;
    iVar3 = (*(int *)(this + 0x5c) - iVar3) + iVar7;
    *(int *)(this + 0x58) = (*(int *)(this + 0x58) - iVar6) + iVar4 + 0x18;
    *(int *)(this + 0x5c) = iVar3;
    iVar5 = iVar5 + (iVar3 - iVar7) + 0x11;
  }
  *(int *)(this + 0x80) = iVar4 + 4;
  *(int *)(this + 0x84) = iVar5 + 0x20;
  *(int *)(this + 0x88) = iVar4 + 0x1da;
  *(int *)(this + 0x8c) = iVar5 + 0x20;
  *(int *)(this + 0x90) = iVar4 + 0xef;
  *(int *)(this + 0x94) = iVar5 + 0x36;
  *(int *)(this + 0x98) = iVar4 + 0xef;
  *(int *)(this + 0x9c) = iVar5 + 0x62;
  if (iVar8 == 2) {
    *(int *)(this + 0x60) = iVar4 + 0x10;
    *(int *)(this + 100) = iVar5 + 0x3f;
    *(int *)(this + 0x68) = iVar4 + 0xde;
    *(int *)(this + 0x6c) = iVar5 + 0x58;
    *(int *)(this + 0x70) = iVar4 + 0xff;
    *(int *)(this + 0x74) = iVar5 + 0x3f;
    *(int *)(this + 0x78) = iVar4 + 0x1cd;
  }
  else {
    if (iVar8 != 1) goto LAB_00165e88;
    *(int *)(this + 0x70) = iVar4 + 0x10;
    *(int *)(this + 0x78) = iVar4 + 0x1cd;
    *(int *)(this + 0x74) = iVar5 + 0x3f;
  }
  *(int *)(this + 0x7c) = iVar5 + 0x58;
LAB_00165e88:
  ConnectCancle(this);
  return this;
}
