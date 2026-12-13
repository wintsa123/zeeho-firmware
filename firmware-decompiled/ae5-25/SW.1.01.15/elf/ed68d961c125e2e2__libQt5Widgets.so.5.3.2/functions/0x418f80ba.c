// 功能：QTabBar：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f80ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::initStyleOption(QStyleOptionTab*, int) const */

void __thiscall QTabBar::initStyleOption(QTabBar *this,QStyleOptionTab *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  QTabWidget *pQVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  QFontMetrics aQStack_40 [4];
  undefined4 local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;

  if (param_1 == (QStyleOptionTab *)0x0) {
    return;
  }
  if (param_2 < 0) {
    return;
  }
  iVar7 = *(int *)(this + 4);
  iVar6 = *(int *)(*(int *)(iVar7 + 0x114) + 0xc) - *(int *)(*(int *)(iVar7 + 0x114) + 8);
  if (iVar6 <= param_2) {
    return;
  }
  pcVar1 = (char *)FUN_418fa91c(iVar7 + 0x114,param_2);
  QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffdeff;
  tabRect((int)&local_50);
  *(undefined4 *)(param_1 + 0x10) = local_50;
  *(undefined4 *)(param_1 + 0x14) = uStack_4c;
  *(undefined4 *)(param_1 + 0x18) = uStack_48;
  *(undefined4 *)(param_1 + 0x1c) = uStack_44;
  iVar5 = *(int *)(iVar7 + 0x100);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(int *)(iVar7 + 0x104) == param_2) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  }
  if (iVar5 == param_2) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
    iVar5 = QWidget::hasFocus((QWidget *)this);
    if (iVar5 != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
    }
  }
  if (*pcVar1 == '\0') {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  }
  iVar5 = QWidget::isActiveWindow((QWidget *)this);
  if (iVar5 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
  }
  if ((((*(char *)(iVar7 + 0x152) == '\0') && (*(int *)(param_1 + 0x10) == *(int *)(iVar7 + 0x120)))
      && (*(int *)(param_1 + 0x18) == *(int *)(iVar7 + 0x128))) &&
     ((*(int *)(param_1 + 0x14) == *(int *)(iVar7 + 0x124) &&
      (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 300))))) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x2000;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar7 + 0x108);
  QString::operator=((QString *)(param_1 + 0x34),(QString *)(pcVar1 + 8));
  if (*(int *)(pcVar1 + 0x40) != 0) {
    uVar2 = QWidget::foregroundRole((QWidget *)this);
    QBrush::QBrush((QBrush *)&local_38,pcVar1 + 0x40,1);
    QPalette::setBrush(param_1 + 0x24,5,uVar2,(QBrush *)&local_38);
    QBrush::~QBrush((QBrush *)&local_38);
  }
  QIcon::operator=((QIcon *)(param_1 + 0x38),(QIcon *)(pcVar1 + 0xc));
  if ((2 < *(int *)param_1) && (*(int *)(param_1 + 4) == 3)) {
    iconSize();
    *(undefined4 *)(param_1 + 0x4c) = local_58;
    *(undefined4 *)(param_1 + 0x50) = uStack_54;
    if ((2 < *(int *)param_1) && (*(int *)(param_1 + 4) == 3)) {
      if (*(int *)(pcVar1 + 0x60) == 0) {
        *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      }
      else {
        FUN_41876a52((QBrush *)&local_38,*(int *)(*(int *)(pcVar1 + 0x60) + 0x14) + 0x10);
        *(int *)(param_1 + 0x58) = local_38;
        *(undefined4 *)(param_1 + 0x5c) = uStack_34;
      }
      if (*(int *)(pcVar1 + 100) == 0) {
        *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
        *(undefined4 *)(param_1 + 100) = 0xffffffff;
      }
      else {
        FUN_41876a52((QBrush *)&local_38,*(int *)(*(int *)(pcVar1 + 100) + 0x14) + 0x10);
        *(int *)(param_1 + 0x60) = local_38;
        *(undefined4 *)(param_1 + 100) = uStack_34;
      }
      param_1[0x54] = *(QStyleOptionTab *)(iVar7 + 0x153);
    }
  }
  if ((param_2 == 0) || (param_2 + -1 != *(int *)(iVar7 + 0x100))) {
    if ((param_2 + 1 < iVar6) && (param_2 + 1 == *(int *)(iVar7 + 0x100))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    if (param_2 == 0) {
      bVar8 = true;
      goto LAB_418f8250;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 2;
  }
  bVar8 = false;
  if (*(char *)(iVar7 + 0x152) != '\0') {
    bVar8 = *(int *)(iVar7 + 0x104) + 1 == param_2;
  }
LAB_418f8250:
  if ((iVar6 + -1 == param_2) ||
     ((*(char *)(iVar7 + 0x152) != '\0' && (*(int *)(iVar7 + 0x104) + -1 == param_2)))) {
    if (bVar8) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  else if (bVar8) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  pQVar3 = (QTabWidget *)QMetaObject::cast((QObject *)&QTabWidget::staticMetaObject);
  if (pQVar3 != (QTabWidget *)0x0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 1;
    iVar6 = QTabWidget::cornerWidget(pQVar3,0);
    if ((iVar6 != 0) || (iVar6 = QTabWidget::cornerWidget(pQVar3,2), iVar6 != 0)) {
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
    }
    iVar6 = QTabWidget::cornerWidget(pQVar3,1);
    if ((iVar6 != 0) || (iVar6 = QTabWidget::cornerWidget(pQVar3,3), iVar6 != 0)) {
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 2;
    }
  }
  piVar4 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar4 + 0x60))((QBrush *)&local_38,piVar4,0x33,param_1,this);
  QFontMetrics::QFontMetrics(aQStack_40,(QFont *)(*(int *)(this + 0x14) + 0x28));
  QFontMetrics::elidedText
            (&local_3c,aQStack_40,(QString *)(param_1 + 0x34),*(undefined4 *)(iVar7 + 0x138),
             (local_30 - local_38) + 1,0x800);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = local_3c;
  local_3c = uVar2;
  FUN_4186e0ca(&local_3c);
  QFontMetrics::~QFontMetrics(aQStack_40);
  return;
}
