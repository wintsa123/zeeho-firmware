// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAction::activate、FUN_41873a42、FUN_4186e0fe、FUN_418ec818、FUN_418ec838，操作全局量 LAB_418e8a08，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e8964
// 地址：0x418e8964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e8964(int param_1,int *param_2,QAction *param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  QMenu *this;
  QMenuBar *this_00;
  int iVar2;
  int iVar3;
  int iStack_30;
  int *piStack_2c;
  QAction *pQStack_28;

  uVar1 = *(undefined1 *)(param_1 + 0x115);
  *(undefined1 *)(param_1 + 0x115) = 1;
  iStack_30 = param_1;
  piStack_2c = param_2;
  pQStack_28 = param_3;
  if (param_5 != '\0') {
    QAction::activate(param_3,param_4);
  }
  iVar3 = 0;
  do {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) {
LAB_418e8a08:
      *(undefined1 *)(param_1 + 0x115) = uVar1;
      return;
    }
    FUN_41873a42(&iStack_30,*(undefined4 *)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10));
    iVar2 = FUN_4186e0fe(&iStack_30);
    if (iVar2 != 0) {
      this = (QMenu *)FUN_418ec818();
      if (this == (QMenu *)0x0) {
        FUN_4186e0fe(&iStack_30);
        this_00 = (QMenuBar *)FUN_418ec838();
        if (this_00 != (QMenuBar *)0x0) {
          if (param_4 == 0) {
            QMenuBar::triggered(this_00,param_3);
          }
          else if (param_4 == 1) {
            QMenuBar::hovered(this_00,param_3);
          }
          FUN_4186e0e4(&iStack_30);
          goto LAB_418e8a08;
        }
      }
      else {
        FUN_418743b6(&iStack_30,*(undefined4 *)(*(int *)(this + 4) + 0x150),
                     *(undefined4 *)(*(int *)(this + 4) + 0x154));
        if (param_4 == 0) {
          QMenu::triggered(this,param_3);
        }
        else if (param_4 == 1) {
          QMenu::hovered(this,param_3);
        }
      }
    }
    iVar3 = iVar3 + 1;
    FUN_4186e0e4(&iStack_30);
  } while( true );
}
