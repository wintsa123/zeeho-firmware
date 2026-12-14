// 功能：释放 bio 的 bvec 数组：向量数无效时触发陷阱，向量数达到最大值 6 的使用 bioset 的 mempool，其余按编号索引导向对应 kmem_cache_free。
// 名称：bvec_free
// 地址：0xc0517ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bvec_free(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_3 == 0) {
    return;
  }
  uVar1 = param_3 - 1;
  if (5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    bvec_free_part_0();
  }
  if (uVar1 == 5) {
    mempool_free(param_2,param_1,5,param_4);
    return;
  }
  kmem_cache_free((&DAT_c0800a3c)[uVar1 * 3],param_2,&DAT_c0800a34 + uVar1 * 3,param_4);
  return;
}
