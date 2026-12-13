// 功能：功能未能确认；可见对 devres_alloc_node、dma_pool_create 的调用。
// 名称：dmam_pool_create
// 地址：0xc048a25c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dmam_pool_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc048a425,4,0x24000c0,0xffffffff);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = dma_pool_create(param_1,param_2,param_3,param_4,param_5);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      devres_free(piVar1);
      return 0;
    }
    devres_add(param_2,piVar1);
  }
  return iVar2;
}
