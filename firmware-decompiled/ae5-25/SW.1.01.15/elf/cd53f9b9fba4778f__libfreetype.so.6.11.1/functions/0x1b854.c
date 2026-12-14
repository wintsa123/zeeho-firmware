// 功能：实现 FT_CMap_Done：处理相关业务逻辑；调用 ft_mem_realloc、FUN_0001af78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_CMap_Done
// 地址：0x1b854
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_CMap_Done(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  int local_1c [2];

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  iVar1 = *(int *)(iVar6 + 0x24);
  if (0 < iVar1) {
    iVar8 = *(int *)(iVar6 + 0x28);
    iVar4 = 0;
    piVar2 = (int *)(iVar8 + -4);
    do {
      piVar2 = piVar2 + 1;
      if ((int *)*piVar2 == param_1) {
        uVar7 = *(undefined4 *)(iVar8 + (iVar1 + 0x3fffffff) * 4);
        iVar1 = ft_mem_realloc(*(undefined4 *)(iVar6 + 100),4,iVar1,iVar1 + -1,iVar8,local_1c);
        *(int *)(iVar6 + 0x28) = iVar1;
        if (local_1c[0] != 0) {
          return;
        }
        iVar8 = *(int *)(iVar6 + 0x24);
        iVar3 = iVar4 + 1;
        if (iVar3 < iVar8) {
          puVar5 = (undefined4 *)(iVar1 + iVar4 * 4);
          do {
            bVar9 = iVar8 + -1 == iVar3;
            iVar3 = iVar3 + 1;
            if (bVar9) {
              *puVar5 = uVar7;
            }
            else {
              *puVar5 = puVar5[1];
            }
            puVar5 = puVar5 + 1;
          } while (iVar8 != iVar3);
        }
        *(int *)(iVar6 + 0x24) = iVar8 + -1;
        if (*(int **)(iVar6 + 0x5c) == param_1) {
          *(undefined4 *)(iVar6 + 0x5c) = 0;
        }
        FUN_0001af78(param_1);
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar1);
  }
  return;
}
