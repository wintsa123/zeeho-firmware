// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::hide、QPlatformDialogHelper::buttonLayout、QBoxLayout::addStretch、FUN_418c0192、FUN_418d3790，操作全局量 DAT_419a5a74、LAB_418d3ac6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418d3a5c
// 地址：0x418d3a5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d3a5c(int param_1)

{
  int iVar1;
  int *piVar2;
  QWidget *pQVar3;
  QWidget *pQVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  QWidget *this;
  uint *local_40;
  int local_38;
  uint *local_34;
  int local_30;
  undefined4 *local_2c [2];

  this = *(QWidget **)(param_1 + 4);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x130) + 0x58))();
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x130) + 0x50))
                              (*(int **)(param_1 + 0x130),iVar1);
    pQVar3 = (QWidget *)(**(code **)(*piVar2 + 0x34))();
    if (pQVar3 != (QWidget *)0x0) {
      QWidget::hide(pQVar3);
    }
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar1 = *(int *)(param_1 + 300);
  if (iVar1 == 1) {
    iVar7 = 0;
    piVar2 = &DAT_419a5a74;
    do {
      iVar6 = *(int *)(param_1 + (*piVar2 + 0x40) * 4);
      if (*(int *)(iVar6 + 0xc) != *(int *)(iVar6 + 8)) goto LAB_418d3ac6;
      iVar7 = iVar7 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar7 != 5);
    iVar1 = 4;
  }
LAB_418d3ac6:
  iVar7 = QPlatformDialogHelper::buttonLayout(*(undefined4 *)(param_1 + 0x128),iVar1);
  if (*(char *)(param_1 + 0x135) != '\0') {
    QBoxLayout::addStretch(*(int *)(param_1 + 0x130));
  }
  FUN_418c0192(&local_38,param_1 + 0x100);
  local_40 = (uint *)(iVar7 + -4);
  while( true ) {
    local_40 = local_40 + 1;
    uVar8 = *local_40;
    if (uVar8 == 0xffffffff) break;
    uVar5 = uVar8 & 0xbfffffff;
    uVar8 = (uVar8 & 0x7fffffff) >> 0x1e;
    if ((int)uVar5 < 9) {
      if (-1 < (int)uVar5) {
        switch(uVar5) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
          FUN_418d3790(param_1,param_1 + (uVar5 + 0x40) * 4,uVar8);
          break;
        case 2:
          if (((iVar1 == 1) &&
              (*(int *)(*(int *)(param_1 + 0x108) + 0xc) != *(int *)(*(int *)(param_1 + 0x108) + 8))
              ) && (iVar7 = (**(code **)(**(int **)(param_1 + 0x130) + 0x58))(), 1 < iVar7)) {
            QBoxLayout::addSpacing(*(int *)(param_1 + 0x130));
          }
          FUN_418d3790(param_1,param_1 + 0x108,uVar8);
          if ((iVar1 == 1) &&
             (*(int *)(*(int *)(param_1 + 0x108) + 0xc) != *(int *)(*(int *)(param_1 + 0x108) + 8)))
          {
            QBoxLayout::addSpacing(*(int *)(param_1 + 0x130));
          }
          break;
        default:
          if (*(int *)(local_38 + 0xc) != *(int *)(local_38 + 8)) {
            FUN_418d4826(local_2c,&local_38);
            pQVar3 = (QWidget *)*local_2c[0];
            QBoxLayout::addWidget(*(QBoxLayout **)(param_1 + 0x130),pQVar3,0);
            QWidget::show(pQVar3);
          }
        }
      }
    }
    else if (uVar5 == 0x10000000) {
      if (1 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) {
        FUN_418c0192(&local_34,&local_38);
        FUN_418d4826(&local_30,&local_34);
        if (1 < *local_34) {
          iVar7 = local_30 - (int)(local_34 + local_34[2] + 4);
          FUN_418d4826(local_2c,&local_34);
          local_30 = (int)local_2c[0] + iVar7;
        }
        QListData::erase(&local_34);
        FUN_418d3790(param_1,&local_34,uVar8);
        FUN_418c0236(&local_34);
      }
    }
    else if ((uVar5 == 0x20000000) && (*(char *)(param_1 + 0x135) == '\0')) {
      QBoxLayout::addStretch(*(int *)(param_1 + 0x130));
    }
  }
  QWidget::setFocusProxy(this,(QWidget *)0x0);
  pQVar3 = (QWidget *)0x0;
  for (iVar1 = 0; iVar7 = (**(code **)(**(int **)(param_1 + 0x130) + 0x58))(), iVar1 < iVar7;
      iVar1 = iVar1 + 1) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x130) + 0x4c))
                              (*(int **)(param_1 + 0x130),iVar1);
    pQVar4 = (QWidget *)(**(code **)(*piVar2 + 0x34))();
    if (pQVar4 != (QWidget *)0x0) {
      if (pQVar3 == (QWidget *)0x0) {
        QWidget::setFocusProxy(this,pQVar4);
        pQVar3 = pQVar4;
      }
      else {
        QWidget::setTabOrder(pQVar3,pQVar4);
        pQVar3 = pQVar4;
      }
    }
  }
  if (*(char *)(param_1 + 0x135) != '\0') {
    QBoxLayout::addStretch(*(int *)(param_1 + 0x130));
  }
  FUN_418c0236(&local_38);
  return;
}
