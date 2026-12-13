// 功能：QDialog：显示 Extension。
// 名称：showExtension
// 地址：0x41917d6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::showExtension(bool) */

void __thiscall QDialog::showExtension(QDialog *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  QLayout *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar7 = *(int *)(this + 4);
  *(bool *)(iVar7 + 0x110) = param_1;
  if (((*(int *)(iVar7 + 0x10c) != 0) && (iVar1 = FUN_418739be(this,0xf), iVar1 != 0)) &&
     (uVar2 = FUN_418739be(*(undefined4 *)(iVar7 + 0x10c),0xf), param_1 != uVar2)) {
    if (param_1 == 0) {
      QWidget::hide(*(QWidget **)(iVar7 + 0x10c));
      iVar1 = *(int *)(iVar7 + 0x11c);
      iVar4 = *(int *)(iVar7 + 0x120);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      QWidget::setMinimumSize((QWidget *)this,iVar1,iVar4);
      QWidget::setMaximumSize((QWidget *)this,*(int *)(iVar7 + 0x124),*(int *)(iVar7 + 0x128));
      QWidget::resize((QWidget *)this,(QSize *)(iVar7 + 0x114));
      iVar7 = QWidget::layout((QWidget *)this);
      if (iVar7 != 0) {
        pQVar3 = (QLayout *)QWidget::layout((QWidget *)this);
        QLayout::setEnabled(pQVar3,true);
      }
    }
    else {
      iVar1 = *(int *)(this + 0x14);
      iVar4 = *(int *)(iVar1 + 0x14);
      iVar6 = *(int *)(iVar1 + 0x1c);
      *(int *)(iVar7 + 0x114) = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
      *(int *)(iVar7 + 0x118) = (iVar6 - iVar4) + 1;
      QWidget::minimumSize();
      *(undefined4 *)(iVar7 + 0x11c) = local_48;
      *(undefined4 *)(iVar7 + 0x120) = uStack_44;
      QWidget::maximumSize();
      *(undefined4 *)(iVar7 + 0x124) = local_48;
      *(undefined4 *)(iVar7 + 0x128) = uStack_44;
      iVar1 = QWidget::layout((QWidget *)this);
      if (iVar1 != 0) {
        pQVar3 = (QLayout *)QWidget::layout((QWidget *)this);
        QLayout::setEnabled(pQVar3,false);
      }
      (**(code **)(**(int **)(iVar7 + 0x10c) + 0x38))(&local_40);
      QWidget::minimumSize();
      if (local_40 < local_38) {
        local_40 = local_38;
      }
      iVar1 = local_3c;
      if (local_3c < local_34) {
        iVar1 = local_34;
      }
      QWidget::maximumSize();
      iVar6 = *(int *)(this + 0x14);
      iVar4 = local_40;
      if (local_30 <= local_40) {
        iVar4 = local_30;
      }
      if (local_2c <= iVar1) {
        iVar1 = local_2c;
      }
      if (*(int *)(iVar7 + 0x108) == 1) {
        iVar5 = (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1;
        if (iVar1 < iVar5) {
          iVar1 = iVar5;
        }
        local_30 = (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1;
        local_2c = 0;
        local_28 = local_30 + iVar4 + -1;
        local_24 = iVar1 + -1;
        QWidget::setGeometry(*(QWidget **)(iVar7 + 0x10c),(QRect *)&local_30);
        iVar5 = (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) +
                1 + iVar4;
      }
      else {
        iVar5 = (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1;
        local_2c = (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1;
        local_30 = 0;
        local_24 = local_2c + iVar1 + -1;
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
        local_28 = iVar5 + -1;
        QWidget::setGeometry(*(QWidget **)(iVar7 + 0x10c),(QRect *)&local_30);
      }
      QWidget::setFixedSize((int)this,iVar5);
      QWidget::show(*(QWidget **)(iVar7 + 0x10c));
    }
  }
  return;
}
