// 功能：功能未能确认；可见对 dfb_surface_pool_notify、fusion_vector_remove 的调用。
// 名称：dfb_surface_allocation_decouple
// 地址：0x59064
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_allocation_decouple(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int local_1c [2];

  iVar4 = *(int *)(param_1 + 0xc0);
  dfb_surface_pool_notify(*(undefined4 *)(param_1 + 0xc4),iVar4,param_1,0x800);
  iVar2 = *(int *)(iVar4 + 0xe0);
  iVar1 = iVar2 + -1;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (-1 < iVar1) {
    piVar3 = (int *)(*(int *)(iVar4 + 0xdc) + iVar2 * 4);
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 == param_1) goto LAB_000590a6;
      bVar5 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar5);
  }
  iVar1 = -0x20000000;
LAB_000590a6:
  fusion_vector_remove(iVar4 + 0xd8,iVar1);
  fusion_ref_stat(param_1 + 0x20,local_1c);
  if (local_1c[0] == 1) {
    dfb_surface_pool_deallocate(*(undefined4 *)(param_1 + 200),param_1);
  }
  if (*(int *)(iVar4 + 0xc4) == param_1) {
    *(undefined4 *)(iVar4 + 0xc4) = 0;
  }
  if (*(int *)(iVar4 + 0xc0) == param_1) {
    iVar1 = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    if (0 < *(int *)(iVar4 + 0xe0)) {
      piVar3 = (int *)(*(int *)(iVar4 + 0xdc) + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
        iVar1 = iVar1 + 1;
        if (iVar2 == 0) break;
        if ((*(uint *)(iVar4 + 0xb0) <= *(uint *)(iVar2 + 0xb0)) &&
           ((*(uint *)(iVar2 + 0xb0) != *(uint *)(iVar4 + 0xb0) ||
            (*(uint *)(iVar4 + 0xb4) <= *(uint *)(iVar2 + 0xb4))))) {
          *(int *)(iVar4 + 0xc0) = iVar2;
          break;
        }
      } while (iVar1 != *(int *)(iVar4 + 0xe0));
    }
  }
  fusion_ref_down(param_1 + 0x20,1);
  return 0;
}
