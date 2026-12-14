// 功能：释放常量字符串：若指针不在 .rodata 常量区则调用 kfree。
// 名称：kfree_const
// 地址：0xc0473dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_const(undefined *param_1)

{
  if ((&UNK_c06cefff < param_1) && (param_1 < &DAT_c07bb000)) {
    return;
  }
  kfree();
  return;
}
