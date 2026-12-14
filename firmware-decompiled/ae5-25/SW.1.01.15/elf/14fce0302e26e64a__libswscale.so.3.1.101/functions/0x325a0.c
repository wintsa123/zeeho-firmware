// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_000325a0
// 地址：0x325a0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000325a0(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int *param_10)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  iVar17 = param_10[2];
  iVar2 = param_10[3];
  iVar12 = *param_10;
  iVar16 = param_10[1];
  iVar3 = param_10[4];
  iVar4 = param_10[5];
  iVar5 = param_10[6];
  iVar6 = param_10[7];
  iVar7 = param_10[8];
  if (0 < param_6) {
    param_5 = param_5 >> 1;
    iVar15 = param_2 + 1;
    local_3c = param_2 + param_7 + 1;
    local_48 = 1;
    local_4c = param_1;
    local_44 = param_3;
    local_40 = param_4;
    do {
      if (param_5 < 1) {
        if (param_6 == local_48) {
          return;
        }
      }
      else {
        iVar9 = 0;
        pcVar14 = (char *)(local_44 + -1);
        pcVar13 = (char *)(local_40 + -1);
        pbVar1 = local_4c;
        do {
          uVar8 = (uint)pbVar1[1];
          uVar11 = (uint)pbVar1[2];
          uVar10 = (uint)*pbVar1;
          pcVar14 = pcVar14 + 1;
          *pcVar14 = (char)(iVar4 * uVar10 + iVar2 * uVar11 + iVar3 * uVar8 >> 0xf) + -0x80;
          pcVar13 = pcVar13 + 1;
          *pcVar13 = (char)(iVar7 * uVar10 + iVar5 * uVar11 + iVar6 * uVar8 >> 0xf) + -0x80;
          *(char *)(iVar15 + -1 + iVar9 * 2) =
               (char)(iVar17 * uVar10 + iVar12 * uVar11 + iVar16 * uVar8 >> 0xf) + '\x10';
          *(char *)(iVar15 + iVar9 * 2) =
               (char)(iVar17 * (uint)pbVar1[3] + iVar12 * (uint)pbVar1[5] + iVar16 * (uint)pbVar1[4]
                     >> 0xf) + '\x10';
          iVar9 = iVar9 + 1;
          pbVar1 = pbVar1 + 6;
        } while (param_5 != iVar9);
        if (param_6 == local_48) {
          return;
        }
        iVar9 = 0;
        pbVar1 = local_4c + param_9;
        do {
          *(char *)(param_7 + -1 + iVar15 + iVar9 * 2) =
               (char)(iVar17 * (uint)*pbVar1 + iVar12 * (uint)pbVar1[2] + iVar16 * (uint)pbVar1[1]
                     >> 0xf) + '\x10';
          *(char *)(local_3c + iVar9 * 2) =
               (char)(iVar17 * (uint)pbVar1[3] + iVar12 * (uint)pbVar1[5] + iVar16 * (uint)pbVar1[4]
                     >> 0xf) + '\x10';
          iVar9 = iVar9 + 1;
          pbVar1 = pbVar1 + 6;
        } while (param_5 != iVar9);
      }
      local_44 = local_44 + param_8;
      local_48 = local_48 + 2;
      local_40 = local_40 + param_8;
      local_4c = local_4c + param_9 * 2;
      iVar15 = iVar15 + param_7 * 2;
      local_3c = local_3c + param_7 * 2;
    } while ((param_6 - 1U & 0xfffffffe) + 3 != local_48);
  }
  return;
}
