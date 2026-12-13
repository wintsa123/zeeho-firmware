// 功能：功能未能确认；可见对 printk 的调用。
// 名称：gic_enable_quirks
// 地址：0xc054560c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_enable_quirks(uint param_1,int *param_2,undefined4 param_3)

{
  if (*param_2 == 0) {
    return;
  }
  do {
    if (param_2[2] == (param_2[3] & param_1)) {
      (*(code *)param_2[1])(param_3);
      printk(&DAT_c07624e8,*param_2);
    }
    param_2 = param_2 + 4;
  } while (*param_2 != 0);
  return;
}
