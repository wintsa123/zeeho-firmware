// 功能：QComboBox：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418ca3f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::initStyleOption(QStyleOptionComboBox*) const */

void QComboBox::initStyleOption(QStyleOptionComboBox *param_1)

{
  QStyleOption QVar1;
  int iVar2;
  QModelIndex *pQVar3;
  QStyleOption *in_r1;
  undefined4 in_r3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1c;

  if (in_r1 != (QStyleOption *)0x0) {
    iVar5 = *(int *)(param_1 + 4);
    local_1c = in_r3;
    QStyleOption::init(in_r1,(QWidget *)param_1);
    QVar1 = (QStyleOption)isEditable((QComboBox *)param_1);
    in_r1[0x4c] = SUB41((*(byte *)(iVar5 + 0x120) & 0xf) >> 3,0);
    in_r1[0x38] = QVar1;
    iVar2 = QWidget::hasFocus((QWidget *)param_1);
    if ((iVar2 != 0) && (in_r1[0x38] == (QStyleOption)0x0)) {
      *(uint *)(in_r1 + 8) = *(uint *)(in_r1 + 8) | 0x8000;
    }
    *(undefined4 *)(in_r1 + 0x30) = 0xffffffff;
    if (*(int *)(iVar5 + 0x144) == 4) {
      *(undefined4 *)(in_r1 + 0x34) = 4;
      *(uint *)(in_r1 + 8) = *(uint *)(in_r1 + 8) | 4;
    }
    else {
      *(undefined4 *)(in_r1 + 0x34) = *(undefined4 *)(iVar5 + 0x148);
    }
    iVar2 = QPersistentModelIndex::isValid();
    if (iVar2 != 0) {
      currentText();
      uVar4 = *(undefined4 *)(in_r1 + 0x50);
      *(undefined4 *)(in_r1 + 0x50) = local_1c;
      local_1c = uVar4;
      FUN_4186e0ca((QIcon *)&local_1c);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar5 + 0x15c));
      FUN_418ca3a4((QIcon *)&local_1c,iVar5,pQVar3);
      uVar4 = *(undefined4 *)(in_r1 + 0x54);
      *(undefined4 *)(in_r1 + 0x54) = local_1c;
      local_1c = uVar4;
      QIcon::~QIcon((QIcon *)&local_1c);
    }
    iconSize();
    *(QStyleOptionComboBox **)(in_r1 + 0x58) = param_1;
    *(QStyleOption **)(in_r1 + 0x5c) = in_r1;
    if ((*(QWidget **)(iVar5 + 0x108) != (QWidget *)0x0) &&
       (iVar2 = QWidget::isVisible(*(QWidget **)(iVar5 + 0x108)), iVar2 != 0)) {
      *(uint *)(in_r1 + 8) = *(uint *)(in_r1 + 8) | 0x20;
    }
  }
  return;
}
