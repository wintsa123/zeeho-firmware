// 功能：添加 sysfs_param。
// 名称：add_sysfs_param
// 地址：0xc042ee80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 add_sysfs_param(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;

  if (*(short *)(param_2 + 0xc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc042efb0);
    (*pcVar1)();
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    *(int *)(param_1 + 0x2c) = iVar3;
    uVar4 = _DAT_c08424ac;
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    *(char **)(iVar3 + 4) = "parameters";
    uVar4 = kmem_cache_alloc(uVar4,0x24080c0);
    piVar2 = *(int **)(param_1 + 0x2c);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    if (piVar2[4] == 0) {
      return 0xfffffff4;
    }
  }
  piVar2 = (int *)krealloc(piVar2,*piVar2 * 0x20 + 0x38,0x24000c0);
  if (piVar2 != (int *)0x0) {
    *(int **)(param_1 + 0x2c) = piVar2;
    iVar3 = krealloc(piVar2[4],(*piVar2 + 2) * 4,0x24000c0);
    if (iVar3 != 0) {
      *(int *)(*(int *)(param_1 + 0x2c) + 0x10) = iVar3;
      __memzero(*(int **)(param_1 + 0x2c) + **(int **)(param_1 + 0x2c) * 8 + 6,0x20);
      (*(int **)(param_1 + 0x2c))[**(int **)(param_1 + 0x2c) * 8 + 0xd] = param_2;
      (*(int **)(param_1 + 0x2c))[**(int **)(param_1 + 0x2c) * 8 + 8] = -0x3fbd104b;
      if ((*(ushort *)(param_2 + 0xc) & 0x92) == 0) {
        (*(int **)(param_1 + 0x2c))[**(int **)(param_1 + 0x2c) * 8 + 9] =
             *(ushort *)(param_2 + 0xc) & 0x92;
      }
      else {
        (*(int **)(param_1 + 0x2c))[**(int **)(param_1 + 0x2c) * 8 + 9] = -0x3fbd0e5b;
      }
      (*(int **)(param_1 + 0x2c))[**(int **)(param_1 + 0x2c) * 8 + 6] = param_3;
      *(undefined2 *)(*(int **)(param_1 + 0x2c) + **(int **)(param_1 + 0x2c) * 8 + 7) =
           *(undefined2 *)(param_2 + 0xc);
      **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) + 1;
      puVar6 = *(uint **)(param_1 + 0x2c);
      iVar3 = 0;
      if (*puVar6 != 0) {
        iVar3 = 0x18;
        uVar5 = 0;
        do {
          iVar7 = (int)puVar6 + iVar3;
          iVar3 = iVar3 + 0x20;
          *(int *)(puVar6[4] + uVar5 * 4) = iVar7;
          uVar5 = uVar5 + 1;
          puVar6 = *(uint **)(param_1 + 0x2c);
        } while (uVar5 < *puVar6);
        iVar3 = *puVar6 << 2;
      }
      *(undefined4 *)(puVar6[4] + iVar3) = 0;
      return 0;
    }
  }
  return 0xfffffff4;
}
