// 功能：QBasicDrag：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x41ade09e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::eventFilter(QObject*, QEvent*) */

undefined4 QBasicDrag::eventFilter(QObject *param_1,QEvent *param_2)

{
  ushort uVar1;
  int in_r2;

  uVar1 = *(ushort *)(in_r2 + 8);
  if (*(int *)(param_1 + 0x20) == 0) {
    if ((uVar1 != 7) || (*(int *)(in_r2 + 0x18) != 0x1000000)) {
      return 0;
    }
LAB_41ade0b6:
    disableEventFilter((QBasicDrag *)param_1);
LAB_41ade0ba:
    exitDndEventLoop((QBasicDrag *)param_1);
  }
  else {
    if (7 < uVar1) {
      if (uVar1 == 0x1f) {
        return 1;
      }
      if (uVar1 == 0x33) {
        *(byte *)(in_r2 + 10) = *(byte *)(in_r2 + 10) | 4;
        return 1;
      }
      return 0;
    }
    if (uVar1 < 2) {
      return 0;
    }
    switch(uVar1) {
    case 3:
      disableEventFilter((QBasicDrag *)param_1);
      if (param_1[0x1c] == (QObject)0x0) {
        (**(code **)(*(int *)param_1 + 0x1c))(param_1);
      }
      else {
        (**(code **)(*(int *)param_1 + 0x24))(param_1);
      }
      goto LAB_41ade0ba;
    case 5:
      (**(code **)(*(int *)param_1 + 0x20))();
      break;
    case 6:
    case 7:
      if (*(int *)(in_r2 + 0x18) != 0x1000000) {
        return 1;
      }
      if (uVar1 != 6) {
        return 1;
      }
      (**(code **)(*(int *)param_1 + 0x1c))();
      goto LAB_41ade0b6;
    }
  }
  return 1;
}
