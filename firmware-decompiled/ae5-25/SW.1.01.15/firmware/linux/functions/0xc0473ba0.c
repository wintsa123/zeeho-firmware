// 功能：判断 address_space 是否属于 shmem：比较 a_ops 与 shmem_aops。
// 名称：shmem_mapping
// 地址：0xc0473ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool shmem_mapping(int *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*param_1 != 0) {
    bVar1 = *(undefined **)(*(int *)(*param_1 + 0x1c) + 0x24) == &DAT_c06d1924;
  }
  return bVar1;
}
