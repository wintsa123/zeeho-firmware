// 功能：为默认分配器创建内核虚拟映射：非连续页用 vmap，连续页先构造页数组再 vmap。
// 名称：_CreateKernelVirtualMapping
// 地址：0xc056fdd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _CreateKernelVirtualMapping(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = vmap(*(undefined4 *)(param_1 + 4),iVar6,0,_DAT_c0836218 & 0xfffffdc3 | 0x204);
    return uVar2;
  }
  piVar1 = (int *)__kmalloc(iVar6 * 4,0x24002c0);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (0 < iVar6) {
      iVar3 = *(int *)(param_1 + 4);
      piVar4 = piVar1;
      do {
        piVar5 = piVar4 + 1;
        *piVar4 = iVar3;
        iVar3 = iVar3 + 0x20;
        piVar4 = piVar5;
      } while (piVar5 != piVar1 + iVar6);
    }
    uVar2 = vmap(piVar1,iVar6,0,_DAT_c0836218 & 0xfffffdc3 | 0x204);
    kfree(piVar1);
  }
  return uVar2;
}
