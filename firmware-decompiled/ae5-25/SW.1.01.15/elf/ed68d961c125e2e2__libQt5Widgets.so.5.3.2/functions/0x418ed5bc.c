// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSizePolicy::setControlType、QWidget::setSizePolicy、QWidget::setAttribute、QWidget::hide、QWidget::setBackgroundRole，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ed5bc
// 地址：0x418ed5bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed5bc(int param_1)

{
  int iVar1;
  int *piVar2;
  QWidget *pQVar3;
  QWidget *this;
  undefined4 local_1c [2];

  this = *(QWidget **)(param_1 + 4);
  local_1c[0] = 0x130000;
  QSizePolicy::setControlType((QSizePolicy *)local_1c,1);
  QWidget::setSizePolicy(this,local_1c[0]);
  QWidget::setAttribute(this,0x2f,1);
  iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x10))();
  *(int *)(param_1 + 0x168) = iVar1;
  if (iVar1 != 0) {
    QWidget::hide(this);
  }
  QWidget::setBackgroundRole(this,1);
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  FUN_418ed38e(param_1);
  piVar2 = (int *)QWidget::style(this);
  iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x15,0,this,0);
  QWidget::setAttribute(this,2,iVar1 != 0);
  pQVar3 = operator_new(0x18);
  FUN_418ed540(pQVar3,this);
  *(QWidget **)(param_1 + 0x148) = pQVar3;
  QWidget::setFocusPolicy(pQVar3,0);
  QWidget::hide(*(QWidget **)(param_1 + 0x148));
  return;
}
