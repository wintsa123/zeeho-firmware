// 功能：判断 VMA 是否由指定 special mapping 安装：比较 vm_private_data 与传入结构，且 vm_ops 为旧式或新式 special mapping 的固定 ops 地址。
// 名称：vma_is_special_mapping
// 地址：0xc0480454
// 组件：Linux
// 反编译器：Ghidra 12.2

bool vma_is_special_mapping(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) == param_2) {
    return *(undefined **)(param_1 + 0x48) == &DAT_c06d2374 ||
           *(undefined **)(param_1 + 0x48) == &DAT_c06d2344;
  }
  return false;
}
