// 功能：在 RCU 读侧按 ifindex 查找网络设备，通过 dev_index_head 哈希链表匹配后返回未取引用的 dev 指针，未找到返回 NULL。
// 名称：dev_get_by_index_rcu
// 地址：0xc062394c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_get_by_index_rcu(int param_1,uint param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(*(int *)(param_1 + 0xac) + (param_2 & 0xff) * 4);
      ((piVar1 != (int *)0x0 && (piVar1 != (int *)0x220)) && (piVar1[-0x58] != param_2));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
