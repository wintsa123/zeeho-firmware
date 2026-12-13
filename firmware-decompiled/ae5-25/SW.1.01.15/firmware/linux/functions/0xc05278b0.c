// 功能：功能未能确认；可见对 kfree、devm_kfree 的调用。
// 名称：badblocks_exit
// 地址：0xc05278b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void badblocks_exit(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    kfree(param_1[4]);
    param_1[4] = 0;
    return;
  }
  devm_kfree(*param_1,param_1[4]);
  param_1[4] = 0;
  return;
}
