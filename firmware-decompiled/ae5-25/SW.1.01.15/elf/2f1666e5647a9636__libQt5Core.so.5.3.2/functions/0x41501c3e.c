// 功能：功能未能确认；可见对 QString::expand 的调用。
// 名称：FUN_41501c3e
// 地址：0x41501c3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41501c3e(undefined4 *param_1,undefined2 param_2)

{
  if ((int)param_1[1] < *(int *)(*(int *)*param_1 + 4)) {
    FUN_414e76fe();
  }
  else {
    QString::expand((QString *)*param_1,param_1[1]);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
