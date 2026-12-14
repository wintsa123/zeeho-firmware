// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d0f0、ft_mem_alloc、FUN_0002bf84，操作全局量 LAB_0002d368，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d2d0
// 地址：0x2d2d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002d2d0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_e8;
  undefined1 auStack_e4 [196];

  local_e8 = 0;
  puVar1 = (undefined4 *)FUN_0002d0f0(*param_1);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0002d368:
    param_1[0xb] = -1;
    return local_e8;
  }
  iVar4 = *(int *)(*param_1 + 0x290);
  iVar2 = ft_mem_alloc(*(undefined4 *)(*param_1 + 100),0x404,&local_e8);
  if (local_e8 == 0) {
    FUN_0002bf84(iVar4 + 0x52c,auStack_e4);
    local_e8 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),auStack_e4,iVar2);
    if (local_e8 == 0) {
      iVar5 = *(int *)(iVar4 + 0x768);
      iVar3 = (iVar5 + 0x1da) * 4;
      puVar6 = (undefined4 *)(iVar3 + 4 + iVar4);
      local_e8 = 0;
      iVar4 = iVar2 + iVar3 + -0x768;
      do {
        if (iVar5 == 0) {
          param_1[10] = iVar2;
          goto LAB_0002d368;
        }
        puVar6 = puVar6 + -1;
        iVar5 = iVar5 + -1;
        FUN_0002bf84(*puVar6,auStack_e4);
        local_e8 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),auStack_e4,iVar4);
        iVar4 = iVar4 + -4;
      } while (local_e8 == 0);
    }
  }
  return local_e8;
}
