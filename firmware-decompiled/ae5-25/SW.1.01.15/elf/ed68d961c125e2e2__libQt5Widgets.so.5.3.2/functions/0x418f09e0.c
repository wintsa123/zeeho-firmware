// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QPushButton::sizeHint、autoDefault、QWidget::ensurePolished、QStyleOptionButton::QStyleOptionButton、initStyleOption，使用字符串 "XXXX"，根据条件分支处理，读写参数对象字段。
// 名称：sizeHint
// 地址：0x418f09e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::sizeHint() const */

undefined4 * QPushButton::sizeHint(void)

{
  bool bVar1;
  byte bVar2;
  undefined4 *in_r0;
  int iVar3;
  int *piVar4;
  int iVar5;
  QPushButton *in_r1;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_94;
  QFontMetrics aQStack_90 [4];
  int local_8c;
  uint local_88;
  int local_84;
  uint uStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  QStyleOptionButton aQStack_6c [16];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_30;
  uint local_2c;

  iVar9 = *(int *)(in_r1 + 4);
  if (((*(int *)(iVar9 + 300) < 0) || (*(int *)(iVar9 + 0x130) < 0)) ||
     (bVar2 = *(byte *)(iVar9 + 0x13c), iVar3 = autoDefault(in_r1),
     -((int)((uint)bVar2 << 0x1a) >> 0x1f) != iVar3)) {
    bVar2 = autoDefault(in_r1);
    *(byte *)(iVar9 + 0x13c) = *(byte *)(iVar9 + 0x13c) & 0xdf | (bVar2 & 1) << 5;
    QWidget::ensurePolished((QWidget *)in_r1);
    QStyleOptionButton::QStyleOptionButton(aQStack_6c);
    initStyleOption(in_r1,aQStack_6c);
    iVar3 = QMetaObject::cast((QObject *)&QDialogButtonBox::staticMetaObject);
    bVar1 = false;
    if (iVar3 != 0) {
      piVar4 = (int *)QWidget::style((QWidget *)in_r1);
      iVar3 = (**(code **)(*piVar4 + 0x78))(piVar4,0x47,0,0,0);
      bVar1 = false;
      if (iVar3 != 0) {
        bVar1 = true;
      }
    }
    QAbstractButton::icon();
    iVar3 = QIcon::isNull();
    if (iVar3 == 0) {
      bVar1 = true;
    }
    QIcon::~QIcon((QIcon *)&local_74);
    if (bVar1) {
      uVar8 = local_2c & ~((int)local_2c >> 0x1f);
      iVar3 = local_30 + 4;
    }
    else {
      uVar8 = 0;
      iVar3 = 0;
    }
    QAbstractButton::text();
    iVar7 = *(int *)(local_94 + 4);
    if (iVar7 == 0) {
      iVar5 = QString::fromLatin1_helper("XXXX",4);
      local_74 = local_94;
      local_94 = iVar5;
      FUN_4186e0ca((QIcon *)&local_74);
    }
    QFontMetrics::QFontMetrics(aQStack_90,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    QFontMetrics::size((int)&local_8c,(QString *)aQStack_90,0x800,&local_94);
    if (((((iVar7 != 0) || (iVar3 == 0)) && (iVar3 = iVar3 + local_8c, iVar7 != 0)) || (uVar8 == 0))
       && ((int)uVar8 < (int)local_88)) {
      uVar8 = local_88;
    }
    local_54 = local_5c + iVar3 + -1;
    local_50 = local_58 + uVar8 + -1;
    iVar7 = menu(in_r1);
    if (iVar7 != 0) {
      piVar4 = (int *)QWidget::style((QWidget *)in_r1);
      iVar7 = (**(code **)(*piVar4 + 0x70))(piVar4,2,aQStack_6c);
      iVar3 = iVar3 + iVar7;
    }
    piVar4 = (int *)QWidget::style((QWidget *)in_r1);
    local_84 = iVar3;
    uStack_80 = uVar8;
    (**(code **)(*piVar4 + 0x74))(&local_7c,piVar4,0,aQStack_6c,&local_84);
    QApplication::globalStrut((QApplication *)&local_74);
    if (local_7c < local_74) {
      *(int *)(iVar9 + 300) = local_74;
    }
    else {
      *(int *)(iVar9 + 300) = local_7c;
    }
    if (local_78 < local_70) {
      *(int *)(iVar9 + 0x130) = local_70;
    }
    else {
      *(int *)(iVar9 + 0x130) = local_78;
    }
    uVar6 = *(undefined4 *)(iVar9 + 0x130);
    *in_r0 = *(undefined4 *)(iVar9 + 300);
    in_r0[1] = uVar6;
    QFontMetrics::~QFontMetrics(aQStack_90);
    FUN_4186e0ca(&local_94);
    FUN_418a7e88(aQStack_6c);
  }
  else {
    uVar6 = *(undefined4 *)(iVar9 + 0x130);
    *in_r0 = *(undefined4 *)(iVar9 + 300);
    in_r0[1] = uVar6;
  }
  return in_r0;
}
