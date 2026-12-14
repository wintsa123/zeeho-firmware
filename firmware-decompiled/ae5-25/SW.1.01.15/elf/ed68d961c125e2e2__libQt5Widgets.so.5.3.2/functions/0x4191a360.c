// 功能：实现 changeEvent：处理相关业务逻辑；调用 QMessageBox::changeEvent、setIcon、QWidget::style、QLabel::setTextInteractionFlags、QDialogButtonBox::setCenterButtons，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x4191a360
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::changeEvent(QEvent*) */

void __thiscall QMessageBox::changeEvent(QMessageBox *this,QEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QDialogButtonBox *this_00;
  QEvent *pQVar5;

  if (*(short *)(param_1 + 8) == 100) {
    iVar4 = *(int *)(this + 4);
    pQVar5 = param_1;
    if (*(int *)(iVar4 + 0x158) != 0) {
      setIcon();
    }
    piVar1 = (int *)QWidget::style((QWidget *)this);
    uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x46,0,this,0,pQVar5);
    QLabel::setTextInteractionFlags(*(QLabel **)(iVar4 + 0x154),uVar2);
    this_00 = *(QDialogButtonBox **)(iVar4 + 0x160);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,0x49,0,this,0);
    QDialogButtonBox::setCenterButtons(this_00,iVar3 != 0);
    if (*(QLabel **)(iVar4 + 0x188) != (QLabel *)0x0) {
      QLabel::setTextInteractionFlags(*(QLabel **)(iVar4 + 0x188),uVar2);
    }
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
