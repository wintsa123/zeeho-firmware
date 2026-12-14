// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc276、FUN_418d7166、FUN_41876a52、FUN_41876a1c、FUN_418d6d8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418da466
// 地址：0x418da466
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_418da466(uint *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_50;
  uint local_4c [8];
  uint local_2c;
  uint uStack_28;
  uint uStack_24;

  puVar5 = &local_50;
  puVar6 = &local_50;
  puVar1 = (undefined4 *)FUN_418dc276(param_2 + 0x24,param_3);
  iVar2 = FUN_418d7166();
  if (iVar2 == 0) {
    local_4c[3] = 0;
    local_4c[4] = 0;
    local_4c[5] = 0xffffffff;
    local_4c[6] = 0xffffffff;
    local_50 = (uint)*(byte *)(param_2 + 0x28);
    if (local_50 == 0) {
      iVar2 = *(int *)(param_2 + 0xc);
      puVar7 = local_4c + 1;
      if (iVar2 != 1) {
        puVar5 = local_4c;
      }
      local_4c[0] = local_50;
      *puVar5 = puVar1[3];
      puVar5 = (uint *)(param_2 + 0x10);
      if (iVar2 != 2) {
        puVar6 = local_4c;
        puVar5 = (uint *)(param_2 + 0x14);
      }
      *puVar6 = *puVar5;
      local_4c[1] = 0xffffffff;
      local_4c[2] = 0xffffffff;
      if (iVar2 == 1) {
        puVar6 = puVar7;
      }
      else {
        puVar6 = local_4c + 2;
      }
      *puVar6 = puVar1[4];
      FUN_41876a52(local_4c + 7,param_2 + 0x10);
      if (*(int *)(param_2 + 0xc) == 2) {
        puVar6 = puVar7;
      }
      else {
        puVar6 = local_4c + 2;
      }
      if (iVar2 == 2) {
        uVar4 = local_4c[7];
      }
      else {
        uVar4 = local_2c;
      }
      *puVar6 = uVar4;
      FUN_41876a1c(local_4c + 7,&local_50,puVar7);
      local_4c[3] = local_4c[7];
      local_4c[4] = local_2c;
      local_4c[5] = uStack_28;
      local_4c[6] = uStack_24;
    }
    else {
      iVar2 = FUN_418d6d8c(*puVar1);
      iVar3 = FUN_418d877a(param_2);
      if (iVar2 == iVar3) {
        FUN_418da3dc(local_4c + 3,param_2);
      }
    }
    *param_1 = local_4c[3];
    param_1[1] = local_4c[4];
    param_1[2] = local_4c[5];
    param_1[3] = local_4c[6];
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
  }
  return param_1;
}
