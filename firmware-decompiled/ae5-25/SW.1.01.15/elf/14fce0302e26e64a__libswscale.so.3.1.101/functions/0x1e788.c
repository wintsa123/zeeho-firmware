// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0x1920、0xd20。
// 名称：FUN_0001e788
// 地址：0x1e788
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001e788(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,int param_6
                 ,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  short *local_50;
  int *local_48;
  short *local_44;
  short *local_40;
  short *local_3c;
  short *local_38;

  local_50 = (short *)*param_2;
  iVar6 = param_7 + 1 >> 1;
  iVar10 = 0x1000 - param_8;
  if (0 < iVar6) {
    local_38 = (short *)(*param_3 + -2);
    psVar7 = local_50 + iVar6 * 2;
    local_3c = (short *)(param_3[1] + -2);
    local_44 = (short *)(param_4[1] + -2);
    local_40 = (short *)(*param_4 + -2);
    psVar9 = (short *)(param_2[1] + 2);
    psVar12 = (short *)(param_5[1] + 2);
    psVar13 = (short *)(*param_5 + 2);
    local_48 = (int *)(param_6 + 4);
    do {
      local_44 = local_44 + 1;
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
      local_38 = local_38 + 1;
      uVar3 = iVar10 * psVar13[-1] + param_8 * psVar12[-1] >> 0x13;
      iVar2 = param_1 + ((0x1000 - param_9) * (int)*local_38 + param_9 * *local_3c >> 0x13) * 4;
      iVar6 = param_1 + ((0x1000 - param_9) * (int)*local_40 + param_9 * *local_44 >> 0x13) * 4;
      uVar5 = iVar10 * *psVar13 + param_8 * *psVar12 >> 0x13;
      iVar11 = *(int *)(iVar6 + 0x1920);
      iVar1 = *(int *)(iVar6 + 0xd20) + *(int *)(iVar2 + 0x2520);
      iVar2 = *(int *)(iVar2 + 0x3120);
      iVar6 = iVar10 * *local_50 + param_8 * psVar9[-1] >> 0x13;
      uVar4 = uVar3 & 0xff;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar4 = (uint)(byte)((int)-uVar3 >> 0x1f);
      }
      uVar3 = uVar5 & 0xff;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((int)-uVar5 >> 0x1f);
      }
      iVar8 = iVar10 * local_50[1] + param_8 * *psVar9 >> 0x13;
      local_50 = local_50 + 2;
      local_48[-1] = *(int *)(iVar11 + iVar6 * 4) + *(int *)(iVar1 + iVar6 * 4) +
                     *(int *)(iVar2 + iVar6 * 4) + uVar4 * 0x1000000;
      *local_48 = *(int *)(iVar11 + iVar8 * 4) + *(int *)(iVar1 + iVar8 * 4) +
                  *(int *)(iVar2 + iVar8 * 4) + uVar3 * 0x1000000;
      psVar9 = psVar9 + 2;
      psVar12 = psVar12 + 2;
      psVar13 = psVar13 + 2;
      local_48 = local_48 + 2;
    } while (psVar7 != local_50);
  }
  return;
}
