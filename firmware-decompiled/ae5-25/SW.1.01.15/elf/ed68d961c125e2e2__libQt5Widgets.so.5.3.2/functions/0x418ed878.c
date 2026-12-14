// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::layoutDirection、FUN_4186e0fe、QWidget::isVisible，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ed878
// 地址：0x418ed878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418ed878(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  QWidget *pQVar7;
  int *local_28;
  int iStack_24;
  int iStack_20;

  pQVar7 = *(QWidget **)(param_2 + 4);
  local_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  piVar1 = (int *)QWidget::style(pQVar7);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x21,0,pQVar7);
  iVar4 = *(int *)(pQVar7 + 0x14);
  iVar3 = *(int *)(iVar4 + 0x10);
  iVar6 = *(int *)(iVar4 + 0x18);
  param_1[3] = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
  param_1[1] = 0;
  iVar3 = (iVar6 - iVar3) - iVar2;
  *param_1 = iVar2;
  param_1[2] = iVar3;
  if (param_3 != 0) {
    iVar4 = QWidget::layoutDirection();
    pcVar5 = *(code **)(**(int **)(param_2 + 0x148) + 0x38);
    if (iVar4 == 1) {
      (*pcVar5)();
      *param_1 = (int)local_28 + iVar2;
    }
    else {
      (*pcVar5)(&local_28);
      param_1[2] = iVar3 - (int)local_28;
    }
  }
  pQVar7 = (QWidget *)FUN_4186e0fe(param_2 + 0x138);
  if ((pQVar7 != (QWidget *)0x0) && (iVar2 = QWidget::isVisible(pQVar7), iVar2 != 0)) {
    piVar1 = (int *)FUN_4186e0fe(param_2 + 0x138);
    (**(code **)(*piVar1 + 0x38))(&local_28,piVar1);
    piVar1 = local_28;
    iVar2 = QWidget::layoutDirection();
    if (iVar2 == 1) {
      param_1[2] = param_1[2] - (int)piVar1;
    }
    else {
      *param_1 = *param_1 + (int)piVar1;
    }
  }
  pQVar7 = (QWidget *)FUN_4186e0fe(param_2 + 0x140);
  if ((pQVar7 != (QWidget *)0x0) && (iVar2 = QWidget::isVisible(pQVar7), iVar2 != 0)) {
    piVar1 = (int *)FUN_4186e0fe(param_2 + 0x140);
    (**(code **)(*piVar1 + 0x38))(&local_28,piVar1);
    piVar1 = local_28;
    iVar2 = QWidget::layoutDirection();
    if (iVar2 == 1) {
      *param_1 = *param_1 + (int)piVar1;
    }
    else {
      param_1[2] = param_1[2] - (int)piVar1;
    }
  }
  return param_1;
}
