// 功能：按 GIC 硬件 quirks 位图启用对应修复：遍历 4 字条目表（名称、回调、匹配值、掩码），当 (mask & quirks)==match 时调用回调(param_3) 并 printk 条目名称，遇到空名称结束。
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
