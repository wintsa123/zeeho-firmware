// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000391e0、ft_mem_alloc、ft_mem_realloc、ft_mem_free，操作全局量 LAB_0003928c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039244
// 地址：0x39244
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00039244(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_30;
  int local_2c [2];

  piVar1 = (int *)FUN_000391e0(param_1,param_3[1],param_3[3]);
  local_30 = 0;
  if (*piVar1 == 0) {
    puVar2 = (undefined4 *)ft_mem_alloc(param_4,8,&local_30);
    if (local_30 == 0) {
      iVar5 = param_3[2];
      iVar4 = *param_3;
      *piVar1 = (int)puVar2;
      *puVar2 = param_1;
      puVar2[1] = param_2;
      if (iVar5 < iVar4) {
LAB_0003928c:
        param_3[2] = iVar5 + 1;
        return 0;
      }
      iVar8 = param_3[1];
      iVar4 = iVar8 << 1;
      param_3[1] = iVar4;
      local_2c[0] = local_30;
      *param_3 = iVar4 / 3;
      iVar5 = param_3[3];
      iVar4 = ft_mem_realloc(param_4,4,0,iVar4,0,local_2c);
      param_3[3] = iVar4;
      if (local_2c[0] == 0) {
        if (0 < iVar8) {
          puVar2 = (undefined4 *)(iVar5 + -4);
          iVar6 = 0;
          do {
            puVar2 = puVar2 + 1;
            puVar7 = (undefined4 *)*puVar2;
            iVar6 = iVar6 + 1;
            if (puVar7 != (undefined4 *)0x0) {
              puVar3 = (undefined4 *)FUN_000391e0(*puVar7,param_3[1],iVar4);
              *puVar3 = puVar7;
            }
          } while (iVar8 != iVar6);
        }
        ft_mem_free(param_4,iVar5);
        if (local_2c[0] == 0) {
          iVar5 = param_3[2];
          goto LAB_0003928c;
        }
        local_30 = local_2c[0];
      }
      else {
        local_30 = local_2c[0];
      }
    }
  }
  else {
    *(undefined4 *)(*piVar1 + 4) = param_2;
    local_30 = 0;
  }
  return local_30;
}
