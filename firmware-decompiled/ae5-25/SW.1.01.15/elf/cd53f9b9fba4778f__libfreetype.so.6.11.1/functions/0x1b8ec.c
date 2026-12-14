// 功能：实现 FT_CMap_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、ft_mem_realloc、FUN_0001af78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_CMap_New
// 地址：0x1b8ec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_CMap_New(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int local_2c [2];

  local_2c[0] = 0;
  if ((param_3 == (int *)0x0 || param_1 == (undefined4 *)0x0) || (iVar6 = *param_3, iVar6 == 0)) {
    return 6;
  }
  uVar7 = *(undefined4 *)(iVar6 + 100);
  piVar1 = (int *)ft_mem_alloc(uVar7,*param_1,local_2c);
  if (local_2c[0] == 0) {
    iVar2 = *param_3;
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    pcVar5 = (code *)param_1[1];
    piVar1[3] = (int)param_1;
    *piVar1 = iVar2;
    piVar1[1] = iVar3;
    piVar1[2] = iVar4;
    if ((pcVar5 == (code *)0x0) || (local_2c[0] = (*pcVar5)(piVar1,param_2), local_2c[0] == 0)) {
      iVar2 = ft_mem_realloc(uVar7,4,*(int *)(iVar6 + 0x24),*(int *)(iVar6 + 0x24) + 1,
                             *(undefined4 *)(iVar6 + 0x28),local_2c);
      *(int *)(iVar6 + 0x28) = iVar2;
      if (local_2c[0] == 0) {
        iVar3 = *(int *)(iVar6 + 0x24);
        *(int *)(iVar6 + 0x24) = iVar3 + 1;
        *(int **)(iVar2 + iVar3 * 4) = piVar1;
        goto joined_r0x0001b966;
      }
    }
    FUN_0001af78(piVar1);
    piVar1 = (int *)0x0;
  }
joined_r0x0001b966:
  if (param_4 != (int *)0x0) {
    *param_4 = (int)piVar1;
  }
  return local_2c[0];
}
