// 功能：功能未能确认；可见对 kmem_cache_alloc、mutex_lock 的调用。
// 名称：gckOS_AllocatePagedMemoryEx
// 地址：0xc056cbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_AllocatePagedMemoryEx
              (int param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  if (param_3 == 0 || param_5 == (undefined4 *)0x0) {
    iVar9 = -1;
  }
  else {
    uVar8 = param_3 + 0xfffU >> 0xc;
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24082c0);
    if (puVar2 != (undefined4 *)0x0) {
      iVar9 = -3;
      piVar1 = (int *)(param_1 + 0x50);
      piVar4 = (int *)*piVar1;
      if (piVar1 != piVar4) {
        do {
          if (((param_2 & ~piVar4[-1]) == 0) &&
             (iVar9 = (**(code **)piVar4[-2])(piVar4 + -4,puVar2,uVar8,param_2), iVar9 == 0)) {
            puVar2[0xb] = piVar4 + -4;
            goto LAB_c056cc70;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar1 != piVar4);
        if (-1 < iVar9) {
LAB_c056cc70:
          puVar2[3] = uVar8;
          puVar2[4] = 1;
          puVar2[5] = param_2 & 1;
          puVar2[7] = 0;
          *puVar2 = 0;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = puVar2[0xd];
          }
          if (*(int *)(param_1 + 8) != 0) {
            mutex_lock();
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            *(undefined4 **)(param_1 + 0x10) = puVar2;
            *(undefined4 **)(param_1 + 0x14) = puVar2;
          }
          else {
            iVar9 = *(int *)(param_1 + 0x14);
            puVar2[9] = iVar9;
            *(undefined4 **)(iVar9 + 0x28) = puVar2;
            *(undefined4 **)(param_1 + 0x14) = puVar2;
          }
          if (*(int *)(param_1 + 8) != 0) {
            mutex_unlock();
          }
          *param_5 = puVar2;
          return 0;
        }
      }
      iVar5 = puVar2[8];
      iVar3 = iVar5;
      if (iVar5 != 0) {
        while( true ) {
          iVar7 = *(int *)(iVar3 + 0x10);
          if (iVar3 == iVar5) {
            puVar2[8] = iVar7;
          }
          else {
            do {
              iVar6 = iVar5;
              iVar5 = *(int *)(iVar6 + 0x10);
            } while (iVar5 != iVar3);
            *(int *)(iVar6 + 0x10) = iVar7;
          }
          kfree();
          if (iVar7 == 0) break;
          iVar5 = puVar2[8];
          iVar3 = iVar7;
        }
      }
      kfree(puVar2);
      return iVar9;
    }
    iVar9 = -3;
  }
  return iVar9;
}
