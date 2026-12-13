// 功能：功能未能确认；可见对 __gpiod_free、module_put 的调用。
// 名称：gpiod_free
// 地址：0xc0547580
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_free(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 0) || (iVar1 = __gpiod_free(), iVar1 == 0)) {
    return;
  }
  module_put(*(undefined4 *)(*param_1 + 0x180));
  put_device(*param_1 + 8);
  return;
}
