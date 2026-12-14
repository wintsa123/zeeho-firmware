// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::blockSignals，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c3812
// 地址：0x418c3812
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418c3812(int *param_1,int param_2)

{
  undefined1 uVar1;

  *param_1 = param_2;
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = QObject::blockSignals(SUB41(param_2,0));
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return param_1;
}
