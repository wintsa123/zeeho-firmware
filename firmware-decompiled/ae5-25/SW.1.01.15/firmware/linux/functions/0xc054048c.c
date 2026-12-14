// 功能：为 DMA 分配通用池内存：调用 gen_pool_alloc_algo 分配，成功后用 gen_pool_virt_to_phys 取得物理地址写入 dma 输出，返回虚拟地址。
// 名称：gen_pool_dma_alloc
// 地址：0xc054048c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_pool_dma_alloc(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = gen_pool_alloc_algo(param_1,param_2,param_1[3],param_1[4]);
  if (uVar1 == 0) {
    return 0;
  }
  if (param_3 != (int *)0x0) {
    for (piVar3 = (int *)*param_1; param_1 != piVar3; piVar3 = (int *)*piVar3) {
      if (((uint)piVar3[4] <= uVar1) && (uVar1 <= (uint)piVar3[5])) {
        iVar2 = (piVar3[3] - piVar3[4]) + uVar1;
        goto LAB_c05404bc;
      }
    }
    iVar2 = -1;
LAB_c05404bc:
    *param_3 = iVar2;
  }
  return uVar1;
}
