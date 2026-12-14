// 功能：替换 shmem radix 树条目：校验旧条目与预期一致，再写入新页或 swap 项。
// 名称：shmem_radix_tree_replace
// 地址：0xc04718d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_radix_tree_replace(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  uint *puVar2;

  puVar2 = (uint *)radix_tree_lookup_slot(param_1 + 4);
  if ((puVar2 == (uint *)0x0) || (*puVar2 != param_3)) {
    return 0xfffffffe;
  }
  if ((param_4 & 3) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04718fc);
    (*pcVar1)();
  }
  *puVar2 = param_4;
  return 0;
}
