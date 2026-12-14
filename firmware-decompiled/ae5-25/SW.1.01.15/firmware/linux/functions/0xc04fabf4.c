// 功能：调试辅助：遍历文件锁上下文链表，用 printk 逐项打印每个锁上下文的 pid、文件锁类型/偏移等字段，用于锁调试转储。
// 名称：locks_dump_ctx_list
// 地址：0xc04fabf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_dump_ctx_list(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  for (puVar1 = (undefined4 *)*param_1; param_1 != puVar1; puVar1 = (undefined4 *)*puVar1) {
    printk(&DAT_c07569c8,param_2,puVar1[6],puVar1[7],*(undefined1 *)(puVar1 + 8),puVar1[9]);
  }
  return;
}
