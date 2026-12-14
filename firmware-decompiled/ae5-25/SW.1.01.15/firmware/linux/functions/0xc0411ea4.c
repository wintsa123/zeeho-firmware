// 功能：一致性 DMA 池释放：确认虚拟地址属于全局 gen_pool 后调用 gen_pool_free 归还
// 名称：pool_allocator_free
// 地址：0xc0411ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pool_allocator_free(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar1 = addr_in_gen_pool(_DAT_c08361f8,uVar2,uVar3);
  if (iVar1 == 0) {
    return;
  }
  gen_pool_free(_DAT_c08361f8,uVar2,uVar3);
  return;
}
