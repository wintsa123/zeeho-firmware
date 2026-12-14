// 功能：检查旧 VMA 的 anon_vma 是否可供合并后的 VMA 复用：相邻 VMA 的 anon_vma 兼容且旧 VMA 的 anon_vma_chain 仅一个节点时返回旧 anon_vma，否则 NULL。
// 名称：reusable_anon_vma
// 地址：0xc047dfd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int reusable_anon_vma(int param_1,int *param_2,int *param_3)

{
  if ((((param_2[1] != *param_3) || (param_2[0x14] != param_3[0x14])) ||
      (((param_2[10] ^ param_3[10]) & 0xfffffff8U) != 0)) ||
     (((param_3[0x13] != param_2[0x13] + ((uint)(param_2[1] - *param_2) >> 0xc) ||
       (*(int *)(param_1 + 0x44) == 0)) || ((int *)(param_1 + 0x3c) == *(int **)(param_1 + 0x3c)))))
  {
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x40)) {
    return *(int *)(param_1 + 0x44);
  }
  return 0;
}
