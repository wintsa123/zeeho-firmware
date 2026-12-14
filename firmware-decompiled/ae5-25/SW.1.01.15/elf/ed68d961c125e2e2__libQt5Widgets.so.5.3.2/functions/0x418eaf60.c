// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e91b2、FUN_418d6bc2、FUN_418ec7fc、QAction::isSeparator、QWidget::style，操作全局量 LAB_418eafde、LAB_418eb06e，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eaf60
// 地址：0x418eaf60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eaf60(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  QAction *this;
  QWidget *this_00;

  this_00 = *(QWidget **)(param_1 + 4);
  FUN_418e91b2();
  if (param_2 == 1) {
    iVar6 = *(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8);
    do {
      do {
        do {
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) {
            return;
          }
          iVar1 = FUN_418d6bc2(*(int *)(param_1 + 0x10c) +
                               *(int *)(*(int *)(param_1 + 0x10c) + 0xc) + iVar6 * 0x10);
        } while (iVar1 != 0);
        puVar2 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar6);
        this = (QAction *)*puVar2;
        iVar1 = QAction::isSeparator(this);
      } while (iVar1 != 0);
      piVar3 = (int *)QWidget::style(this_00);
      iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0xe,0,this_00,0);
    } while ((iVar1 == 0) && (iVar1 = QAction::isEnabled(this), iVar1 == 0));
    bVar5 = **(byte **)(param_1 + 0x130) & 2;
    if ((**(byte **)(param_1 + 0x130) & 2) != 0) {
      uVar4 = 1;
LAB_418eafde:
      FUN_418eaa68(param_1,this,uVar4,param_3);
      return;
    }
LAB_418eb06e:
    if (param_3 != 0) {
      FUN_418ea630(param_1,this,0xffffffff,bVar5,bVar5);
    }
  }
  else if (param_2 == 2) {
    for (iVar6 = 0;
        iVar6 < *(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8);
        iVar6 = iVar6 + 1) {
      iVar1 = FUN_418d6bc2(*(int *)(param_1 + 0x10c) +
                           *(int *)(*(int *)(param_1 + 0x10c) + 0xc) + iVar6 * 0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar6);
        this = (QAction *)*puVar2;
        iVar1 = QAction::isSeparator(this);
        if (iVar1 == 0) {
          piVar3 = (int *)QWidget::style(this_00);
          iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0xe,0,this_00,0);
          if ((iVar1 != 0) || (iVar1 = QAction::isEnabled(this), iVar1 != 0)) {
            bVar5 = **(byte **)(param_1 + 0x130) & 1;
            if ((**(byte **)(param_1 + 0x130) & 1) == 0) goto LAB_418eb06e;
            uVar4 = 2;
            goto LAB_418eafde;
          }
        }
      }
    }
  }
  return;
}
