// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418cf5d6
// 地址：0x418cf5d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cf5d6(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    param_3 = param_3 ^ 1;
  }
  if (param_2 == -2) {
    if (param_3 != 0) {
      param_2 = 0;
    }
  }
  else if (param_2 == -1) {
    param_2 = -2;
  }
  else if (param_2 == -3) {
    if (param_3 == 0) {
      param_2 = *(int *)(*(int *)(param_1 + 0x1d4) + 4) + -1;
    }
  }
  else {
    if (param_3 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
    param_2 = param_2 + iVar1;
    if (param_2 < *(int *)(*(int *)(param_1 + 0x1d4) + 4)) {
      if (param_2 < 0) {
        param_2 = -2;
      }
    }
    else {
      param_2 = -3;
    }
  }
  return param_2;
}
