// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_415d7b46
// 地址：0x415d7b46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d7b46(undefined4 *param_1)

{
  if ((void *)param_1[7] != (void *)0x0) {
    free((void *)param_1[7]);
  }
  FUN_414d7bdc(param_1 + 3);
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  return param_1;
}
