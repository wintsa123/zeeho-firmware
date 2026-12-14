// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184fd0、FUN_00184b30、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018c818
// 地址：0x18c818
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018c818(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 auStack_140 [288];

  iVar2 = param_3 * -2 + 2;
  iVar1 = param_2 + iVar2;
  iVar3 = iVar1 + param_3;
  local_188 = *(undefined4 *)(param_2 + iVar2);
  iVar2 = iVar3 + param_3;
  local_184 = *(undefined4 *)(iVar1 + 4);
  local_17c = *(undefined4 *)(iVar3 + 4);
  iVar5 = iVar2 + param_3;
  uStack_178 = *(undefined4 *)(iVar3 + param_3);
  iVar4 = iVar5 + param_3;
  uStack_170 = *(undefined4 *)(iVar2 + param_3);
  local_174 = *(undefined4 *)(iVar2 + 4);
  local_16c = *(undefined4 *)(iVar5 + 4);
  local_180 = *(undefined4 *)(iVar1 + param_3);
  uStack_168 = *(undefined4 *)(iVar5 + param_3);
  iVar3 = iVar4 + param_3;
  iVar1 = iVar3 + param_3;
  iVar2 = iVar1 + param_3;
  uStack_160 = *(undefined4 *)(iVar4 + param_3);
  local_164 = *(undefined4 *)(iVar4 + 4);
  uStack_158 = *(undefined4 *)(iVar3 + param_3);
  local_150 = *(undefined4 *)(iVar1 + param_3);
  local_15c = *(undefined4 *)(iVar3 + 4);
  local_154 = *(undefined4 *)(iVar1 + 4);
  local_14c = *(undefined4 *)(iVar2 + 4);
  local_148 = *(undefined4 *)(iVar2 + param_3);
  local_144 = *(undefined4 *)(iVar2 + param_3 + 4);
  FUN_00184fd0(auStack_1c8,&uStack_178,8);
  FUN_00184b30(auStack_1a8,auStack_140,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_1c8,auStack_1a8,param_3,8);
  return;
}
