// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175090、FUN_00189a64、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018bd7c
// 地址：0x18bd7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018bd7c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  param_2 = param_2 + param_3;
  FUN_00175090(auStack_b0,param_2,8,param_3);
  iVar3 = param_2 + param_3 * -3;
  iVar8 = iVar3 + param_3;
  local_70 = *(undefined4 *)(param_2 + param_3 * -3);
  iVar2 = iVar8 + param_3;
  iVar1 = iVar2 + param_3;
  iVar5 = iVar1 + param_3;
  iVar7 = iVar5 + param_3;
  iVar6 = iVar7 + param_3;
  iVar4 = iVar6 + param_3;
  uStack_40 = *(undefined4 *)(iVar7 + param_3);
  local_44 = *(undefined4 *)(iVar7 + 4);
  local_34 = *(undefined4 *)(iVar4 + 4);
  local_38 = *(undefined4 *)(iVar6 + param_3);
  local_3c = *(undefined4 *)(iVar6 + 4);
  local_4c = *(undefined4 *)(iVar5 + 4);
  local_48 = *(undefined4 *)(iVar5 + param_3);
  local_54 = *(undefined4 *)(iVar1 + 4);
  local_5c = *(undefined4 *)(iVar2 + 4);
  uStack_50 = *(undefined4 *)(iVar1 + param_3);
  local_58 = *(undefined4 *)(iVar2 + param_3);
  local_64 = *(undefined4 *)(iVar8 + 4);
  uStack_60 = *(undefined4 *)(iVar8 + param_3);
  uStack_68 = *(undefined4 *)(iVar3 + param_3);
  local_6c = *(undefined4 *)(iVar3 + 4);
  local_30 = *(undefined4 *)(iVar4 + param_3);
  uStack_2c = *(undefined4 *)(iVar4 + param_3 + 4);
  FUN_00189a64(auStack_90,&uStack_60,8);
  FUN_0018b924(param_1,auStack_b0,auStack_90,param_3,8);
  return;
}
