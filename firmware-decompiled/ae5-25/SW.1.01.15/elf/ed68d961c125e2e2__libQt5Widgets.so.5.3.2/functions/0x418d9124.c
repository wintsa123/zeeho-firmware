// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d8fe0、QWidget::getContentsMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d9124
// 地址：0x418d9124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d9124(int *param_1,undefined4 *param_2)

{
  QWidget *this;
  int *piVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    if (param_2[1] != 0) {
      FUN_418d8fe0();
      return param_1;
    }
    local_14 = 0xffffff;
    *param_1 = 0xffffff;
  }
  else {
    this = (QWidget *)(**(code **)(*piVar1 + 0x34))(piVar1);
    QWidget::getContentsMargins(this,&local_28,&local_24,&local_20,&local_1c);
    (**(code **)(*(int *)*param_2 + 0x10))(&local_18);
    *param_1 = local_18 + local_28 + local_20;
    local_14 = local_24 + local_1c + local_14;
  }
  param_1[1] = local_14;
  return param_1;
}
