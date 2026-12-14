// 功能：实现 focusNextPrevChild_helper：处理相关业务逻辑；调用 QApplicationPrivate::focusNextPrevChild_helper、qt_tab_all_widgets、QWidget::focusWidget、QWidget::window、QWidget::setAttribute，操作全局量 LAB_4186fda0、DAT_41a3a4ec，根据条件分支处理，包含循环遍历。
// 名称：focusNextPrevChild_helper
// 地址：0x4186fcd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::focusNextPrevChild_helper(QWidget*, bool, bool*) */

QWidget * QApplicationPrivate::focusNextPrevChild_helper
                    (QWidget *param_1,bool param_2,bool *param_3)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  QWidget *this;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  QWidget *pQVar9;

  iVar1 = qt_tab_all_widgets();
  uVar7 = 0;
  uVar8 = 0;
  if (iVar1 == 0) {
    uVar5 = 0xb;
  }
  else {
    uVar5 = 1;
  }
  pQVar2 = (QWidget *)QWidget::focusWidget(param_1);
  if (pQVar2 == (QWidget *)0x0) {
    pQVar2 = param_1;
  }
  else {
  }
  this = *(QWidget **)(*(int *)(pQVar2 + 4) + 0x44);
  pQVar9 = pQVar2;
  do {
    bVar6 = SUB41(uVar7,0);
    if ((this == (QWidget *)0x0) || (pQVar2 == this)) {
      if (param_3 != (bool *)0x0) {
        if (!param_2) {
          bVar6 = (bool)(bVar6 ^ 1);
        }
LAB_4186fda0:
        *param_3 = bVar6;
      }
      if (pQVar2 == pQVar9) {
        if (DAT_41a3a4ec != '\0') {
          uVar3 = QWidget::window(pQVar9);
          QWidget::setAttribute(uVar3,0x4d,1);
          QWidget::update(pQVar9);
        }
        pQVar9 = (QWidget *)0x0;
      }
      return pQVar9;
    }
    uVar4 = *(uint *)(*(int *)(this + 0x14) + 8) & 1;
    if (uVar4 != 0) {
      uVar8 = uVar4;
    }
    uVar4 = QWidget::focusPolicy(this);
    if ((uVar5 & ~uVar4) == 0) {
      if (*(int *)(*(int *)(this + 4) + 0x40) != 0) {
        iVar1 = FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18);
        if (iVar1 != 0) goto LAB_4186fd84;
      }
      iVar1 = QWidget::isVisibleTo(this,param_1);
      if (iVar1 != 0) {
        iVar1 = QWidget::isEnabled();
        if ((iVar1 != 0) &&
           ((*(char *)(*(int *)(pQVar9 + 0x14) + 8) != '\x12' ||
            (iVar1 = QWidget::isAncestorOf(pQVar9,this), iVar1 != 0)))) {
          if (*(char *)(*(int *)(param_1 + 0x14) + 8) == '\x12') {
            iVar1 = QWidget::isAncestorOf(param_1,this);
            if (iVar1 == 0) goto LAB_4186fd84;
          }
          if (uVar8 != 0) {
            uVar7 = uVar8;
          }
          bVar6 = SUB41(uVar7,0);
          pQVar9 = this;
          if (param_2) {
            if (param_3 == (bool *)0x0) {
              return this;
            }
            goto LAB_4186fda0;
          }
        }
      }
    }
LAB_4186fd84:
    this = *(QWidget **)(*(int *)(this + 4) + 0x44);
  } while( true );
}
