// 功能：注册 component：分配 component、挂入全局链表，并尝试启动所有尚未启动的 master，失败时回滚。
// 名称：component_add
// 地址：0xc05829c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int component_add(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar1 == (int *)0x0) {
    iVar9 = -0xc;
  }
  else {
    piVar1[4] = param_2;
    piVar1[5] = param_1;
    mutex_lock(&DAT_c08214a0);
    piVar6 = DAT_c08214b8;
    DAT_c08214b8 = piVar1;
    *piVar1 = (int)&DAT_c08214b4;
    piVar1[1] = (int)piVar6;
    *piVar6 = (int)piVar1;
    puVar7 = DAT_c08214ac;
    if ((undefined4 **)DAT_c08214ac != &DAT_c08214ac) {
      do {
        if (*(char *)(puVar7 + 2) == '\0') {
          iVar9 = try_to_bring_up_master(puVar7,piVar1);
          if (iVar9 != 0) {
            if (iVar9 < 0) {
              iVar8 = piVar1[2];
              if ((iVar8 != 0) && (iVar2 = *(int *)(iVar8 + 0x14), *(int *)(iVar2 + 4) != 0)) {
                uVar3 = 0;
                iVar5 = 0;
                do {
                  uVar3 = uVar3 + 1;
                  iVar4 = *(int *)(iVar2 + 8) + iVar5;
                  iVar5 = iVar5 + 0x14;
                  if (piVar1 == *(int **)(iVar4 + 0xc)) {
                    *(undefined4 *)(iVar4 + 0xc) = 0;
                    iVar2 = *(int *)(iVar8 + 0x14);
                  }
                } while (uVar3 < *(uint *)(iVar2 + 4));
              }
              piVar6 = (int *)piVar1[1];
              iVar8 = *piVar1;
              *(int **)(iVar8 + 4) = piVar6;
              *piVar6 = iVar8;
              *piVar1 = 0x100;
              piVar1[1] = 0x200;
              kfree(piVar1);
            }
            else {
              iVar9 = 0;
            }
            goto LAB_c0582a78;
          }
        }
        puVar7 = (undefined4 *)*puVar7;
      } while ((undefined4 **)puVar7 != &DAT_c08214ac);
    }
    iVar9 = 0;
LAB_c0582a78:
    mutex_unlock(&DAT_c08214a0);
  }
  return iVar9;
}
