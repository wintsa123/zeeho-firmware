// 功能：在单棵时钟子树中按名称查找 core：先对当前 core 的名称（*param_2）做 strcmp，匹配则返回该 core；否则沿 children 链表递归搜索每个子节点，命中返回对应 core，未找到返回 NULL。
// 名称：__clk_lookup_subtree
// 地址：0xc054db7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __clk_lookup_subtree(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  iVar1 = strcmp((char *)*param_2,param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)param_2[0x15];
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return (undefined4 *)0x0;
      }
      param_2 = (undefined4 *)0x0;
      if (piVar2 + -0x16 == (int *)0x0) break;
      puVar3 = (undefined4 *)__clk_lookup_subtree(param_1,piVar2 + -0x16);
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
      piVar2 = (int *)*piVar2;
    }
  }
  return param_2;
}
