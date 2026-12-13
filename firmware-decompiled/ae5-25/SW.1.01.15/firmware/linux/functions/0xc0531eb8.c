// 功能：功能未能确认；可见对 __radix_tree_lookup、node_tag_clear 的调用。
// 名称：radix_tree_delete_item
// 地址：0xc0531eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int radix_tree_delete_item(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int aiStack_1c [2];

  iVar1 = __radix_tree_lookup(param_1,param_2,&iStack_20,aiStack_1c);
  if (iVar1 != 0) {
    if (param_3 != 0 && iVar1 != param_3) {
      return 0;
    }
    if (iStack_20 == 0) {
      param_1[1] = 0;
      *param_1 = *param_1 & 0x3ffffff;
      return iVar1;
    }
    iVar4 = aiStack_1c[0] - (iStack_20 + 0x18) >> 2;
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      node_tag_clear(param_1,iStack_20,iVar2,iVar4);
      iVar2 = iVar3;
    } while (iVar3 != 3);
    *(undefined4 *)(iStack_20 + (iVar4 + 6) * 4) = 0;
    *(int *)(iStack_20 + 4) = *(int *)(iStack_20 + 4) + -1;
    __radix_tree_delete_node();
  }
  return iVar1;
}
