// 功能：QMainWindow：添加 DockWidget。
// 名称：addDockWidget
// 地址：0x418e4088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::addDockWidget(Qt::DockWidgetArea, QDockWidget*) */

void __thiscall QMainWindow::addDockWidget(QMainWindow *this,int param_2,QWidget *param_3)

{
  QLayout *this_00;
  int iVar1;
  undefined1 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  iVar1 = FUN_418e382c(param_2,"QMainWindow::addDockWidget");
  if (iVar1 == 0) {
    return;
  }
  if (param_2 == 4) {
    uVar3 = 1;
  }
  else if (param_2 == 8) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  QLayout::removeWidget(*(QLayout **)(*(int *)(this + 4) + 0x100),param_3);
  iVar1 = FUN_418e382c(param_2,"QMainWindow::addDockWidget",param_3,uVar3,unaff_r4,unaff_r5,unaff_r6
                       ,unaff_r7,unaff_r8,unaff_lr);
  if (iVar1 == 0) {
    return;
  }
  this_00 = *(QLayout **)(*(int *)(this + 4) + 0x100);
  QLayout::addChildWidget(this_00,param_3);
  iVar1 = FUN_418dc2e8(this_00 + 0x3c8);
  if (iVar1 == 0) {
    FUN_418e5502(this_00,this_00 + 0x3d4);
  }
  if (param_2 - 1U < 8) {
    uVar2 = (&DAT_419a816f)[param_2];
  }
  else {
    uVar2 = 4;
  }
  FUN_418db826(this_00 + 0xbc,uVar2,param_3,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
               unaff_lr);
  QDockWidget::dockLocationChanged((QDockWidget *)param_3,param_2);
                    /* WARNING: Could not recover jumptable at 0x418e5578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_00 + 0x30))(this_00);
  return;
}
