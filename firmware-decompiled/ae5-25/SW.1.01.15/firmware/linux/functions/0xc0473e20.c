// 功能：复制常量字符串：若是常量区指针直接返回，否则 kstrdup。
// 名称：kstrdup_const
// 地址：0xc0473e20
// 组件：Linux
// 反编译器：Ghidra 12.2

void kstrdup_const(undefined *param_1)

{
  if ((&UNK_c06cefff < param_1) && (param_1 < &DAT_c07bb000)) {
    return;
  }
  kstrdup(param_1);
  return;
}
