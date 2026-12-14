// 功能：需要端序转换时复制 tnode 到临时缓冲区：dev+0xf0 置位则 mmiocpy 到 dev+0xc8 缓冲并做端序转换后返回缓冲地址，否则原样返回输入指针。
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
