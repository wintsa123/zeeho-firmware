// 功能：功能未能确认；可见对 QObject::blockSignals、SUB41 的调用。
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
