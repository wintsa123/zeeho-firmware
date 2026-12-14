// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67ef4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e66d4a
// 地址：0x2e66d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e66d4a(int param_1,char *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint local_74;
  char acStack_70 [64];

  puVar7 = *(uint **)(param_1 + 0x14);
  uVar6 = 0;
  uVar8 = puVar7[2];
  local_74 = 0;
  iVar3 = -9;
  iVar2 = -(int)param_2;
  while( true ) {
    do {
      uVar5 = *param_3;
      if (uVar5 <= (uint)((int)param_2 + iVar2)) {
        return iVar3;
      }
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if ((cVar1 == '\n') && ((*puVar7 & 1) != 0)) {
        acStack_70[local_74] = '\r';
        local_74 = local_74 + 1;
      }
      uVar4 = local_74 + 1;
      acStack_70[local_74] = cVar1;
      local_74 = uVar4;
    } while ((uVar4 < 0x3f) && ((int)param_2 + iVar2 != uVar5));
    iVar3 = FUN_ram_02e67ef4(uVar8,acStack_70,&local_74);
    if (iVar3 != 0) break;
    uVar6 = uVar6 + local_74;
    iVar3 = 0;
    local_74 = 0;
  }
  *param_3 = uVar6;
  return iVar3;
}
