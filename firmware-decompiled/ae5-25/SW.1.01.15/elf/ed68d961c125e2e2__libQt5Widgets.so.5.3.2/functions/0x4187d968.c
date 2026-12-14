// 功能：实现 activate：处理相关业务逻辑；调用 QLayout::activate、activateRecursiveHelper、QWidget::minimumSize、totalMinimumSize、totalSizeHint，操作全局量 LAB_4187da30、LAB_4187da88，按多分支选择处理路径，读写参数对象字段。
// 名称：activate
// 地址：0x4187d968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::activate() */

uint __thiscall QLayout::activate(QLayout *this)

{
  QSize *pQVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  QLayout *this_00;
  int iVar5;
  uint uVar6;
  QLayoutPrivate *this_01;
  QLayoutItem *pQVar7;
  uint local_44;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  this_01 = *(QLayoutPrivate **)(this + 4);
  uVar2 = (uint)(byte)this_01[0x54];
  if (((byte)this_01[0x54] & 2) == 0) {
    return uVar2 & 2;
  }
  this_00 = *(QLayout **)(this_01 + 8);
  if (this_00 == (QLayout *)0x0) {
    return 0;
  }
  if (-1 < (int)(uVar2 << 0x1f)) {
    uVar2 = activate(this_00);
    return uVar2;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    return 0;
  }
  pQVar7 = (QLayoutItem *)(this + 8);
  activateRecursiveHelper(pQVar7);
  iVar4 = *(int *)(this_00 + 4);
  iVar5 = *(int *)(iVar4 + 0x40);
  if (iVar5 == 0) {
    uVar2 = 0;
    local_44 = 0;
  }
  else {
    uVar3 = (uint)*(byte *)(iVar5 + 0x44);
    uVar2 = uVar3 & 3;
    local_44 = (uVar3 & 0xf) >> 2;
  }
  switch(*(undefined4 *)(this_01 + 0x58)) {
  case 0:
    uVar3 = uVar2 & 1;
    uVar6 = uVar2 & 2;
    if (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f) {
      if (uVar2 == 3) goto switchD_4187d9c8_caseD_1;
      QWidget::minimumSize();
      if (uVar3 == 0) {
        local_30 = 0;
      }
      if (uVar6 == 0) {
        local_2c = 0;
      }
      goto LAB_4187da30;
    }
    pQVar1 = (QSize *)&local_38;
    totalMinimumSize();
    if (uVar3 != 0) {
      QWidget::minimumSize();
      local_38 = local_30;
    }
    if (uVar6 == 0) {
LAB_4187da88:
      iVar5 = (**(code **)(*(int *)(this + 8) + 0x24))(pQVar7);
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*(int *)(this + 8) + 0x2c))(pQVar7,local_38), local_34 < iVar5)) {
        if (uVar6 == 0) {
          local_34 = 0;
        }
        if (uVar3 == 0) {
          local_38 = 0;
        }
      }
    }
    else {
      QWidget::minimumSize();
      local_34 = local_2c;
      if (uVar3 == 0) goto LAB_4187da88;
    }
    break;
  default:
    goto switchD_4187d9c8_caseD_1;
  case 2:
    totalMinimumSize();
LAB_4187da30:
    pQVar1 = (QSize *)&local_30;
    break;
  case 3:
    totalSizeHint();
    QWidget::setFixedSize((QWidget *)this_00,(QSize *)&local_30);
    goto switchD_4187d9c8_caseD_1;
  case 4:
    goto switchD_4187d9c8_caseD_4;
  case 5:
    totalMinimumSize();
    QWidget::setMinimumSize((QWidget *)this_00,(QSize *)&local_30);
    goto switchD_4187d9c8_caseD_4;
  }
  QWidget::setMinimumSize((QWidget *)this_00,pQVar1);
switchD_4187d9c8_caseD_1:
  iVar5 = *(int *)(this_00 + 0x14);
  local_30 = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1;
  local_2c = (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + 1;
  QLayoutPrivate::doResize(this_01,(QSize *)&local_30);
  iVar4 = *(int *)(iVar4 + 0x40);
  if (iVar4 != 0) {
    *(byte *)(iVar4 + 0x44) = (byte)uVar2 | (byte)(local_44 << 2) | *(byte *)(iVar4 + 0x44) & 0xf0;
  }
  QWidget::updateGeometry((QWidget *)this_00);
  return 1;
switchD_4187d9c8_caseD_4:
  totalMaximumSize();
  QWidget::setMaximumSize((QWidget *)this_00,local_30,local_2c);
  goto switchD_4187d9c8_caseD_1;
}
