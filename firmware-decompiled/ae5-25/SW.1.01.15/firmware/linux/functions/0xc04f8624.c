// 功能：功能未能确认；可见对 mmiocpy、yaffs2_do_endian_tnode 的调用。
// 名称：yaffs2_do_endian_tnode_copy
// 地址：0xc04f8624
// 组件：Linux
// 反编译器：Ghidra 12.2

void * yaffs2_do_endian_tnode_copy(int param_1,void *param_2)

{
  if (*(int *)(param_1 + 0xf0) != 0) {
    mmiocpy(*(void **)(param_1 + 200),param_2,*(size_t *)(param_1 + 0xd4));
    param_2 = *(void **)(param_1 + 200);
    yaffs2_do_endian_tnode(param_1,param_2);
  }
  return param_2;
}
