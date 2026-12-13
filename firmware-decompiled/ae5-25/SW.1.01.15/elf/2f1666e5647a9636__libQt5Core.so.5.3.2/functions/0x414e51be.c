// 功能：功能未能确认；可见对 QByteArray::expand 的调用。
// 名称：FUN_414e51be
// 地址：0x414e51be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e51be(int *param_1,undefined1 param_2)

{
  if (param_1[1] < *(int *)(*(int *)*param_1 + 4)) {
    FUN_414e5194();
  }
  else {
    QByteArray::expand(*param_1);
  }
  *(undefined1 *)(*(int *)*param_1 + param_1[1] + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
