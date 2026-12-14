// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fa900、FUN_418f716c、QTabBar::tabRect、QWidget::setUpdatesEnabled、QTabBar::moveTab，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f9422
// 地址：0x418f9422
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f9422(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QWidget *this;
  int iVar4;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (((param_2 == param_3) ||
      (local_30 = param_1, local_2c = param_2, iStack_28 = param_3, uStack_24 = param_4,
      iVar1 = FUN_418fa900(), iVar1 == 0)) || (iVar1 = FUN_418fa900(param_1,param_3), iVar1 == 0)) {
    return;
  }
  iVar1 = FUN_418f716c(*(undefined4 *)(param_1 + 0x108));
  this = *(QWidget **)(param_1 + 4);
  if (iVar1 == 0) {
    QTabBar::tabRect((int)&local_30);
    iVar4 = local_30;
  }
  else {
    QTabBar::tabRect((int)&local_30);
    iVar4 = local_2c;
  }
  QWidget::setUpdatesEnabled(this,false);
  QTabBar::moveTab((QTabBar *)this,param_2,param_3);
  QWidget::setUpdatesEnabled(this,true);
  if (iVar1 == 0) {
    QTabBar::tabRect((int)&local_30);
    iVar1 = local_30;
  }
  else {
    QTabBar::tabRect((int)&local_30);
    iVar1 = local_2c;
  }
  iVar2 = FUN_418faa76(param_1 + 0x114,param_3);
  *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) - (iVar1 - iVar4);
  uVar3 = FUN_418faa76(param_1 + 0x114,param_3);
  FUN_418faac8(uVar3,param_1,0xfa);
  return;
}
