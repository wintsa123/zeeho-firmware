// 功能：功能未能确认；可见对 mutex_lock_interruptible、kmem_cache_alloc 的调用。
// 名称：unix_autobind
// 地址：0xc0696844
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int unix_autobind(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_34;

  iVar5 = *(int *)(param_1 + 0x14);
  iStack_34 = mutex_lock_interruptible(iVar5 + 0x1e0);
  if (iStack_34 == 0) {
    if (*(int *)(iVar5 + 0x1c8) == 0) {
      puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (puVar1 == (undefined4 *)0x0) {
        iStack_34 = -0xc;
      }
      else {
        *(undefined2 *)(puVar1 + 3) = 1;
        iVar6 = 0x100000;
        *puVar1 = 1;
        do {
          iVar2 = sprintf((char *)((int)puVar1 + 0xf),"%05x",DAT_c0832718);
          puVar1[1] = iVar2 + 3;
          uVar3 = csum_partial(puVar1 + 3,iVar2 + 3,0);
          uVar3 = uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10);
          puVar1[2] = (uVar3 & 0xffffff) >> 0x10 ^ uVar3 >> 0x18;
          uVar3 = puVar1[2];
          DAT_c0832718 = DAT_c0832718 + 1 & 0xfffff;
          iVar2 = __unix_find_socket_byname_constprop_0
                            (puVar1 + 3,puVar1[1],(int)*(short *)(param_1 + 4),uVar3);
          if (iVar2 == 0) {
            puVar1[2] = *(ushort *)(iVar5 + 0xe2) ^ uVar3;
            piVar4 = *(int **)(iVar5 + 0x58);
            if (piVar4 != (int *)0x0) {
              iVar6 = *(int *)(iVar5 + 0x54);
              *piVar4 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 4) = piVar4;
              }
              __unix_remove_socket_part_0(iVar5);
            }
            *(undefined4 **)(iVar5 + 0x1c8) = puVar1;
            __unix_insert_socket(puVar1[2] * 4 + -0x3f7b1d34);
            goto LAB_c0696866;
          }
          _cond_resched();
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iStack_34 = -0x1c;
        kfree(puVar1);
      }
    }
LAB_c0696866:
    mutex_unlock(iVar5 + 0x1e0);
  }
  return iStack_34;
}
