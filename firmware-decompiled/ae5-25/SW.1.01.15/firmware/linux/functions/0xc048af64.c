// 功能：批量分配 slab 对象：循环从缓存取对象，当前缓存耗尽则 refill；部分失败时把已分配对象批量归还并返回 0，成功后按 GFP_ZERO 清零
// 名称：kmem_cache_alloc_bulk
// 地址：0xc048af64
// 组件：Linux
// 反编译器：Ghidra 12.2

int kmem_cache_alloc_bulk(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  if (param_1 != (undefined4 *)0x0) {
    disableIRQinterrupts();
    if (param_3 != 0) {
      piVar4 = (int *)(param_4 + -4);
      iVar3 = 0;
      do {
        piVar1 = (int *)*param_1;
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          iVar2 = cache_alloc_refill(param_1);
        }
        else {
          piVar1[3] = 1;
          *piVar1 = iVar2 + -1;
          iVar2 = piVar1[iVar2 + 3];
        }
        if (iVar2 == 0) {
          enableIRQinterrupts();
          __kmem_cache_free_bulk(param_1,iVar3,param_4);
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar2;
      } while (param_3 != iVar3);
    }
    enableIRQinterrupts();
    if ((param_2 << 0x10 < 0) && (param_3 != 0)) {
      iVar3 = 0;
      do {
        if (param_1[0x14] != 0) {
          __memzero(*(undefined4 *)(param_4 + iVar3 * 4));
        }
        iVar3 = iVar3 + 1;
      } while (param_3 != iVar3);
    }
    iVar3 = param_3;
  }
  return iVar3;
}
