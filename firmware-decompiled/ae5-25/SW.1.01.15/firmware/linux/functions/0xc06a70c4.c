// 功能：把 FIB6 遍历器挂入网络命名空间的 walker 链表，供路由导出与 GC 使用。
// 名称：fib6_walker_link
// 地址：0xc06a70c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_walker_link(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x3e4);
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = param_1 + 0x3e4;
  *(int **)(param_1 + 0x3e4) = param_2;
  __local_bh_enable_ip(fib6_walker_link,0x200);
  return;
}
