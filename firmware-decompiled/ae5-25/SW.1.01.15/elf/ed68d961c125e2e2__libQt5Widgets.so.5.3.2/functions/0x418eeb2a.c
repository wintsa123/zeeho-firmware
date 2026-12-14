// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418eddca、QWidget::style、FUN_418ec80c、FUN_418d6bc2、FUN_418ec7fc，操作全局量 LAB_418eeb72、LAB_418eebc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eeb2a
// 地址：0x418eeb2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAction * FUN_418eeb2a(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QAction *this;
  QWidget *this_00;
  int iVar7;

  iVar7 = param_1 + 0xe4;
  do {
    this_00 = *(QWidget **)(param_1 + 4);
    FUN_418eddca(param_1);
    piVar1 = (int *)QWidget::style(this_00);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0xe,0,this_00,0);
    if (param_2 == -1) {
      iVar3 = FUN_418ec80c(iVar7);
      if (param_3 != -1) goto LAB_418eeb72;
LAB_418eebc8:
      iVar4 = 0;
    }
    else {
      iVar3 = param_2;
      if (param_3 == -1) goto LAB_418eebc8;
LAB_418eeb72:
      iVar4 = FUN_418ec80c(iVar7);
      iVar4 = iVar4 + -1;
      iVar3 = param_2;
    }
    while (iVar3 != iVar4) {
      iVar3 = iVar3 + param_3;
      iVar5 = FUN_418d6bc2(*(int *)(param_1 + 0x108) +
                           *(int *)(*(int *)(param_1 + 0x108) + 0xc) + iVar3 * 0x10);
      if (iVar5 == 0) {
        puVar6 = (undefined4 *)FUN_418ec7fc(iVar7,iVar3);
        this = (QAction *)*puVar6;
        if (iVar2 != 0) {
          return this;
        }
        iVar5 = QAction::isEnabled(this);
        if (iVar5 != 0) {
          return this;
        }
      }
    }
    if (param_2 == -1) {
      return (QAction *)0x0;
    }
    param_2 = -1;
  } while( true );
}
