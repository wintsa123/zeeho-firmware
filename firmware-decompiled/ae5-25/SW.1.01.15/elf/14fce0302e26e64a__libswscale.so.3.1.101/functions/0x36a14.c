// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036a14
// 地址：0x36a14
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00036a14(byte *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *local_54;
  int local_50;
  int local_4c;
  int local_44;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  undefined1 local_30;
  byte local_2f;
  byte local_2e;
  undefined1 local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;

  local_2a = param_1[param_2 + 1];
  local_34 = param_1[param_2];
  local_33 = *param_1;
  local_32 = param_1[1];
  local_30 = (undefined1)((uint)local_33 + (uint)local_2a >> 1);
  local_54 = param_1 + 2;
  local_50 = param_3 + 2;
  local_4c = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2d = local_30;
  local_2c = local_32;
  local_2b = local_34;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34);
  local_44 = param_4 + 1;
  if (4 < param_7) {
    uVar5 = param_7 - 5U >> 1;
    pbVar7 = local_54;
    pbVar8 = param_1 + param_2;
    pbVar9 = param_1 + param_2 + param_2;
    iVar6 = local_44;
    iVar15 = local_50;
    iVar16 = local_4c;
    do {
      iVar12 = iVar6 + 1;
      local_33 = *pbVar7;
      pbVar1 = pbVar7 + -param_2;
      pbVar3 = pbVar7 + (1 - param_2);
      local_2f = pbVar7[1];
      pbVar2 = pbVar7 + -1;
      pbVar4 = pbVar7 + (2 - param_2);
      pbVar7 = pbVar7 + 2;
      uVar14 = (uint)*pbVar2 + (uint)local_2f;
      local_2a = pbVar8[3];
      local_2e = pbVar8[2];
      local_30 = (undefined1)((uint)*pbVar7 + (uint)*pbVar3 + (uint)local_33 + (uint)local_2a >> 2);
      uVar13 = (uint)*pbVar1 + (uint)local_2e;
      local_2c = (byte)(pbVar9[1] + uVar14 + (uint)pbVar9[3] >> 2);
      local_32 = (byte)(uVar14 >> 1);
      local_2d = (undefined1)
                 ((uint)pbVar8[1] + (uint)local_2a + (uint)local_33 + (uint)pbVar9[2] >> 2);
      local_31 = (byte)((uint)*pbVar4 + (uint)pbVar8[4] + uVar13 >> 2);
      local_34 = (byte)(uVar13 >> 1);
      local_2b = (byte)((uint)pbVar8[4] + (uint)local_2e >> 1);
      local_29 = (byte)((uint)local_2f + (uint)pbVar9[3] >> 1);
      iVar10 = iVar16 + 1;
      iVar11 = iVar15 + 2;
      (*DAT_0006120c)(&local_34,iVar15,iVar16,iVar6,2,2,param_6,0,6,param_8,iVar11,iVar10);
      pbVar8 = pbVar8 + 2;
      pbVar9 = pbVar9 + 2;
      iVar6 = iVar12;
      iVar15 = iVar11;
      iVar16 = iVar10;
    } while (iVar12 != param_4 + uVar5 + 2);
    iVar6 = uVar5 + 1;
    local_44 = local_44 + iVar6;
    local_4c = local_4c + iVar6;
    local_54 = local_54 + iVar6 * 2;
    local_50 = local_50 + iVar6 * 2;
  }
  if (2 < param_7) {
    local_33 = *local_54;
    local_34 = local_54[param_2];
    local_2a = local_54[param_2 + 1];
    local_32 = local_54[1];
    local_30 = (undefined1)((uint)local_33 + (uint)local_2a >> 1);
    local_31 = local_34;
    local_2f = local_32;
    local_2e = local_34;
    local_2d = local_30;
    local_2c = local_32;
    local_2b = local_34;
    local_29 = local_32;
    (*DAT_0006120c)(&local_34,local_50,local_4c,local_44,2,2,param_6,0,6,param_8);
  }
  return;
}
