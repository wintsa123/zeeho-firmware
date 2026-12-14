// 功能：在Trie节点中查找匹配给定前缀的fib_alias：遍历节点fa_head/alias链表，比较prefixlen与tos/scope等返回匹配项。
// 名称：fib_find_alias
// 地址：0xc067f168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f174) */

int fib_find_alias(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  if (param_1 != (int *)0x0) {
    for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      if (param_2 <= *(byte *)((int)param_1 + 0xf)) {
        if (*(byte *)((int)param_1 + 0xf) != param_2) {
          return 0;
        }
        if ((uint)param_1[4] <= param_5) {
          if (param_1[4] != param_5) {
            return 0;
          }
          if ((*(byte *)(param_1 + 3) <= param_3) &&
             (param_4 <= *(uint *)(param_1[2] + 0x2c) || *(byte *)(param_1 + 3) < param_3)) {
            return (int)param_1;
          }
        }
      }
    }
  }
  return 0;
}
