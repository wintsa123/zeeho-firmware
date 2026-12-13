// 功能：功能未能确认；可见对 rb_first_postorder、rb_next_postorder 的调用。
// 名称：dmem_invalidate_pool
// 地址：0xc048fee8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc048ff16) */
/* WARNING: Removing unreachable block (ram,0xc048ff28) */

undefined4 dmem_invalidate_pool(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  piVar6 = *(int **)(*param_1 + param_2 * 4);
  if (piVar6 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (param_1[2] != 0) {
      uVar5 = 0;
      do {
        iVar4 = *piVar6 + uVar5 * 8;
        iVar1 = rb_first_postorder(iVar4 + 4);
        while (iVar1 != 0) {
          iVar2 = rb_next_postorder(iVar1);
          dmem_put(iVar4,iVar1);
          iVar1 = iVar2;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[2]);
    }
    kfree(*piVar6);
    kfree(piVar6);
    uVar3 = 0;
    *(undefined4 *)(*param_1 + param_2 * 4) = 0;
  }
  return uVar3;
}
