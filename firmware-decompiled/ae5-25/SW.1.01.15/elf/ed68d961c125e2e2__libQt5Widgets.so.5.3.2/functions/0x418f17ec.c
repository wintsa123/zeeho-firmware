// 功能：功能未能确认；可见对 QWidget::isVisible、QWidget::show 的调用。
// 名称：FUN_418f17ec
// 地址：0x418f17ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f17ec(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  QWidget *this;
  uint uVar3;

  if (*(byte *)(param_1 + 0x158) != param_2) {
    this = *(QWidget **)(param_1 + 4);
    *(char *)(param_1 + 0x158) = (char)param_2;
    uVar3 = param_2;
    iVar1 = QWidget::isVisible(this);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        QWidget::show(this);
        return;
      }
    }
    else {
      piVar2 = (int *)QWidget::style(this);
      iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x61,0,this,0,uVar3,param_3);
      if (iVar1 != 0) {
        QWidget::update(this);
        return;
      }
    }
  }
  return;
}
