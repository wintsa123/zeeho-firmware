// 功能：实现 tabSizeHint：检查条件或比较数据并返回判断结果；调用 QTabBar::tabSizeHint、FUN_418f75ee、QStyleOptionTab::QStyleOptionTab、initStyleOption、FUN_418fa91c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tabSizeHint
// 地址：0x418f8daa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabSizeHint(int) const */

int QTabBar::tabSizeHint(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QTabBar *in_r1;
  int in_r2;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_c8;
  QFontMetrics aQStack_a8 [4];
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 uStack_98;
  QStyleOptionTab aQStack_94 [52];
  QString aQStack_60 [24];
  int local_48;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;

  iVar10 = *(int *)(in_r1 + 4);
  iVar1 = FUN_418f75ee(iVar10);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    QStyleOptionTab::QStyleOptionTab(aQStack_94);
    initStyleOption(in_r1,aQStack_94,in_r2);
    iVar2 = FUN_418fa91c(iVar10 + 0x114);
    QString::operator=(aQStack_60,(QString *)(iVar2 + 8));
    iVar2 = QIcon::isNull();
    if (iVar2 == 0) {
      local_c8 = local_48;
      iVar2 = local_44;
    }
    else {
      iVar2 = 0;
      local_c8 = 0;
    }
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x14,aQStack_94);
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x15,aQStack_94);
    QFontMetrics::QFontMetrics(aQStack_a8,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    if ((local_3c < 1) || (local_38 < 1)) {
      iVar7 = 0;
      iVar8 = 0;
      iVar9 = 0;
    }
    else {
      iVar7 = 4;
      iVar8 = local_3c;
      iVar9 = local_38;
    }
    if ((0 < local_34) && (0 < local_30)) {
      iVar7 = iVar7 + 4;
      iVar8 = iVar8 + local_34;
      iVar9 = iVar9 + local_30;
    }
    iVar6 = QIcon::isNull();
    if (iVar6 == 0) {
      iVar7 = iVar7 + 4;
    }
    local_a4 = -1;
    local_a0 = 0xffffffff;
    iVar10 = FUN_418f716c(*(undefined4 *)(iVar10 + 0x108));
    if (iVar10 == 0) {
      QFontMetrics::size((int)&local_9c,(QString *)aQStack_a8,0x800,(int *)(iVar1 + 8));
      local_c8 = local_c8 + local_9c;
      iVar1 = QFontMetrics::height();
      local_a4 = iVar7 + iVar8 + local_c8 + iVar4;
      if (local_38 < local_30) {
        local_38 = local_30;
      }
      if (iVar2 < local_38) {
        iVar2 = local_38;
      }
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      local_a0 = iVar5 + iVar2;
    }
    else {
      iVar10 = QFontMetrics::height();
      if (local_3c < local_34) {
        local_3c = local_34;
      }
      if (iVar2 < local_3c) {
        iVar2 = local_3c;
      }
      if (iVar2 < iVar10) {
        iVar2 = iVar10;
      }
      QFontMetrics::size((int)&local_9c,(QString *)aQStack_a8,0x800,(int *)(iVar1 + 8));
      local_a0 = iVar7 + iVar9 + local_c8 + local_9c + iVar4;
      local_a4 = iVar5 + iVar2;
    }
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    (**(code **)(*piVar3 + 0x74))(&local_9c,piVar3,0xb,aQStack_94,&local_a4);
    *(int *)param_1 = local_9c;
    *(undefined4 *)(param_1 + 4) = uStack_98;
    QFontMetrics::~QFontMetrics(aQStack_a8);
    FUN_418a7ea4(aQStack_94);
  }
  return param_1;
}
