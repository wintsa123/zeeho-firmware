// 功能：实现 WebRtcSpl_AllPassQMF：处理相关业务逻辑；调用 FUN_00029de8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_AllPassQMF
// 地址：0x29e10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AllPassQMF(int *param_1,int param_2,undefined4 param_3,ushort *param_4,int *param_5)

{
  uint uVar1;
  int *extraout_r2;
  int *extraout_r2_00;
  int *piVar2;
  int *extraout_r2_01;
  int *piVar3;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *extraout_r2_04;
  uint uVar4;
  int iVar5;
  short sVar6;
  int *piVar7;
  int *local_38;
  int *local_34;

  sVar6 = 0;
  uVar1 = FUN_00029de8(*param_1,param_5[1]);
  uVar4 = (uint)*param_4;
  *extraout_r2 = uVar4 * ((int)uVar1 >> 0x10) + *param_5 + (uVar4 * (uVar1 & 0xffff) >> 0x10);
  piVar2 = extraout_r2;
  piVar7 = param_1;
  piVar3 = extraout_r2;
  while( true ) {
    sVar6 = sVar6 + 1;
    if (param_2 <= sVar6) break;
    uVar1 = FUN_00029de8(piVar7[1],*piVar3);
    piVar3 = piVar3 + 1;
    *piVar3 = uVar4 * ((int)uVar1 >> 0x10) + *piVar7 + (uVar4 * (uVar1 & 0xffff) >> 0x10);
    piVar2 = extraout_r2_02;
    piVar7 = piVar7 + 1;
  }
  iVar5 = param_2 + 0x3fffffff;
  sVar6 = 0;
  *param_5 = param_1[iVar5];
  param_5[1] = piVar2[iVar5];
  uVar1 = FUN_00029de8(*piVar2,param_5[3]);
  uVar4 = (uint)param_4[1];
  *param_1 = uVar4 * ((int)uVar1 >> 0x10) + param_5[2] + (uVar4 * (uVar1 & 0xffff) >> 0x10);
  piVar2 = extraout_r2_00;
  piVar3 = param_1;
  piVar7 = extraout_r2_00;
  while( true ) {
    sVar6 = sVar6 + 1;
    if (param_2 <= sVar6) break;
    uVar1 = FUN_00029de8(piVar7[1],*piVar3);
    piVar3 = piVar3 + 1;
    *piVar3 = uVar4 * ((int)uVar1 >> 0x10) + *piVar7 + (uVar4 * (uVar1 & 0xffff) >> 0x10);
    piVar2 = extraout_r2_03;
    piVar7 = piVar7 + 1;
  }
  sVar6 = 0;
  param_5[2] = piVar2[iVar5];
  param_5[3] = param_1[iVar5];
  uVar1 = FUN_00029de8(*param_1,param_5[5]);
  uVar4 = (uint)param_4[2];
  *extraout_r2_01 = uVar4 * ((int)uVar1 >> 0x10) + param_5[4] + (uVar4 * (uVar1 & 0xffff) >> 0x10);
  piVar3 = extraout_r2_01;
  local_38 = extraout_r2;
  local_34 = param_1;
  while( true ) {
    sVar6 = sVar6 + 1;
    if (param_2 <= sVar6) break;
    uVar1 = FUN_00029de8(local_34[1],*local_38);
    local_38 = local_38 + 1;
    *local_38 = uVar4 * ((int)uVar1 >> 0x10) + *local_34 + (uVar4 * (uVar1 & 0xffff) >> 0x10);
    piVar3 = extraout_r2_04;
    local_34 = local_34 + 1;
  }
  param_5[4] = param_1[iVar5];
  param_5[5] = piVar3[iVar5];
  return;
}
