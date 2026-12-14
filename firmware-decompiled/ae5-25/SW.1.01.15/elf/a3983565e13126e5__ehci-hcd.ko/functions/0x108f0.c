// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __kmalloc、kmem_cache_alloc、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000108f0
// 地址：0x108f0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000108f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (piVar5[1] == 0) {
    iVar2 = piVar5[3];
    piVar8 = piVar5 + 3;
    iVar7 = 0;
    bVar1 = false;
    iVar6 = 0;
  }
  else {
    iVar6 = piVar5[3];
    bVar1 = false;
    if (iVar6 == 0) {
      iVar6 = __kmalloc(*(int *)(*piVar5 + 0x26c) << 2,0x2088020,param_3,*piVar5,param_4);
      if (iVar6 == 0) {
        return -0xc;
      }
      bVar1 = true;
      piVar5[3] = iVar6;
    }
    iVar7 = *(int *)(param_1 + 0x24) + -1;
    piVar8 = (int *)(iVar6 + iVar7 * 4);
    iVar2 = *piVar8;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar4 = *(int *)(param_1 + 0x34);
  iVar2 = kmem_cache_alloc(__find_first_bit_le,0x2088020);
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar4 + 0x3dc);
    *(int *)(iVar4 + 0x3dc) = iVar2 + 0x10;
    *(int *)(iVar2 + 0x10) = iVar4 + 0x3d8;
    *(int **)(iVar2 + 0x14) = piVar3;
    *piVar3 = iVar2 + 0x10;
    *(int **)(iVar2 + 0x20) = piVar5;
    *(int *)(iVar2 + 0x24) = iVar7;
    *(int *)(iVar2 + 0x18) = iVar2 + 0x18;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x18;
    *piVar8 = iVar2;
    return iVar2;
  }
  if (bVar1) {
    piVar5[3] = 0;
    kfree(iVar6);
  }
  return -0xc;
}
