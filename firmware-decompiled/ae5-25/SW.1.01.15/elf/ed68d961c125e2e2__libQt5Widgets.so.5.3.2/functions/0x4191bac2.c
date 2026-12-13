// 功能：QProgressDialog：显示 Event。
// 名称：showEvent
// 地址：0x4191bac2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::showEvent(QShowEvent*) */

void __thiscall QProgressDialog::showEvent(QProgressDialog *this,QShowEvent *param_1)

{
  int iVar1;
  QShowEvent *pQVar2;
  QProgressDialog *pQVar3;
  QShowEvent *pQVar4;
  QProgressDialog *pQVar5;
  QProgressDialog *local_20;
  QShowEvent *local_1c;

  local_20 = this;
  local_1c = param_1;
  QDialog::showEvent((QDialog *)this,param_1);
  iVar1 = QWidget::isVisible((QWidget *)this);
  pQVar3 = (QProgressDialog *)0x0;
  if (iVar1 != 0) {
    pQVar3 = (QProgressDialog *)
             ((*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1)
    ;
  }
  (**(code **)(*(int *)this + 0x38))(&local_20,this);
  pQVar5 = local_20;
  if ((int)local_20 < (int)pQVar3) {
    pQVar5 = pQVar3;
  }
  iVar1 = QWidget::isVisible((QWidget *)this);
  pQVar4 = (QShowEvent *)0x0;
  if (iVar1 != 0) {
    pQVar4 = (QShowEvent *)
             ((*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) + 1)
    ;
  }
  (**(code **)(*(int *)this + 0x38))(&local_20,this);
  pQVar2 = local_1c;
  if ((int)local_1c < (int)pQVar4) {
    pQVar2 = pQVar4;
  }
  QWidget::resize((QWidget *)this,(int)pQVar5,(int)pQVar2);
  QTimer::stop();
  return;
}
