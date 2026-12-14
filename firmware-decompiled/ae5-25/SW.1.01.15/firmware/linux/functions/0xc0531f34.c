// 功能：清除 radix 树某节点的所有 tag 标记
// 名称：radix_tree_clear_tags
// 地址：0xc0531f34
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_clear_tags(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    *param_1 = *param_1 & 0x3ffffff;
    return;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    param_1 = (uint *)node_tag_clear(param_1,param_2,iVar1,param_3 - (param_2 + 0x18) >> 2);
    iVar1 = iVar2;
  } while (iVar2 != 3);
  return;
}
