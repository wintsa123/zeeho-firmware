// 功能：创建 new_namespaces。
// 名称：create_new_namespaces
// 地址：0xc04302d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * create_new_namespaces(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08384e0,0x24000c0,param_3,param_4,param_4);
  if (piVar2 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  iVar5 = *(int *)(param_2 + 0x334);
  *piVar2 = 1;
  piVar3 = (int *)copy_mnt_ns(param_1,*(undefined4 *)(iVar5 + 0xc),param_3,param_4);
  piVar2[3] = (int)piVar3;
  if ((int *)0xfffff000 < piVar3) goto LAB_c04303a0;
  iVar5 = *(int *)(param_2 + 0x334);
  piVar6 = *(int **)(iVar5 + 4);
  piVar4 = piVar3;
  if (param_1 << 5 < 0) {
    piVar2[1] = -0x16;
    piVar6 = (int *)&DAT_ffffffea;
  }
  else {
    piVar2[1] = (int)piVar6;
    if (piVar6 < (int *)0xfffff001) {
      piVar6 = *(int **)(iVar5 + 8);
      if (param_1 << 4 < 0) {
        piVar2[2] = -0x16;
        piVar6 = (int *)&DAT_ffffffea;
      }
      else {
        piVar2[2] = (int)piVar6;
        if (piVar6 < (int *)0xfffff001) {
          piVar6 = *(int **)(iVar5 + 0x10);
          if (param_1 << 2 < 0) {
            piVar2[4] = -0x16;
            piVar6 = (int *)&DAT_ffffffea;
          }
          else {
            piVar2[4] = (int)piVar6;
            if (piVar6 < (int *)0xfffff001) {
              piVar3 = (int *)copy_cgroup_ns(param_1,param_3,*(undefined4 *)(iVar5 + 0x18));
              piVar2[6] = (int)piVar3;
              piVar6 = piVar3;
              if (piVar3 < (int *)0xfffff001) {
                piVar6 = *(int **)(*(int *)(param_2 + 0x334) + 0x14);
                if (param_1 << 1 < 0) {
                  piVar6 = (int *)&DAT_ffffffea;
                  piVar2[5] = -0x16;
                }
                else {
                  piVar2[5] = (int)piVar6;
                  if (piVar6 < (int *)0xfffff001) {
                    return piVar2;
                  }
                }
                if (piVar3 != (int *)0x0) {
                  HintPreloadData(piVar3);
                  do {
                    ExclusiveAccess(piVar3);
                    iVar5 = *piVar3;
                    bVar1 = (bool)hasExclusiveAccess(piVar3);
                  } while (!bVar1);
                  *piVar3 = iVar5 + -1;
                  if (iVar5 + -1 == 0) {
                    free_cgroup_ns(piVar3);
                    goto LAB_c04303e2;
                  }
                }
                piVar4 = (int *)piVar2[3];
              }
              else {
LAB_c04303e2:
                piVar4 = (int *)piVar2[3];
              }
            }
          }
        }
      }
    }
  }
  piVar3 = piVar6;
  if (piVar4 != (int *)0x0) {
    put_mnt_ns();
  }
LAB_c04303a0:
  kmem_cache_free(_DAT_c08384e0,piVar2);
  return piVar3;
}
