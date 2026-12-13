// 功能：QProgressDialog：设置 Label。
// 名称：setLabel
// 地址：0x4191b0c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setLabel(QLabel*) */

void __thiscall QProgressDialog::setLabel(QProgressDialog *this,QLabel *param_1)

{
  int *piVar1;
  QLabel *pQVar2;
  int iVar3;
  QProgressDialog *pQVar4;
  QLabel *pQVar5;
  QProgressDialog *pQVar6;
  QProgressDialog *local_20;
  QLabel *local_1c;

  iVar3 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar3 + 0x154);
  local_20 = this;
  local_1c = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  *(QLabel **)(iVar3 + 0x154) = param_1;
  if (param_1 != (QLabel *)0x0) {
    if (*(QProgressDialog **)(*(int *)(param_1 + 4) + 8) == this) {
      QWidget::hide((QWidget *)param_1);
    }
    else {
      QWidget::setParent((QWidget *)param_1,this,0);
    }
  }
  iVar3 = QWidget::isVisible((QWidget *)this);
  pQVar4 = (QProgressDialog *)0x0;
  if (iVar3 != 0) {
    pQVar4 = (QProgressDialog *)
             ((*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1)
    ;
  }
  (**(code **)(*(int *)this + 0x38))(&local_20,this);
  pQVar6 = local_20;
  if ((int)local_20 < (int)pQVar4) {
    pQVar6 = pQVar4;
  }
  iVar3 = QWidget::isVisible((QWidget *)this);
  pQVar5 = (QLabel *)0x0;
  if (iVar3 != 0) {
    pQVar5 = (QLabel *)
             ((*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) + 1)
    ;
  }
  (**(code **)(*(int *)this + 0x38))(&local_20,this);
  pQVar2 = local_1c;
  if ((int)local_1c < (int)pQVar5) {
    pQVar2 = pQVar5;
  }
  QWidget::resize((QWidget *)this,(int)pQVar6,(int)pQVar2);
  if (param_1 == (QLabel *)0x0) {
    return;
  }
  QWidget::show((QWidget *)param_1);
  return;
}
