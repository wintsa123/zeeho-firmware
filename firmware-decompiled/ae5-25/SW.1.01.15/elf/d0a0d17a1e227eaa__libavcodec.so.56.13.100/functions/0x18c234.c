// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00182a80、FUN_001825e0、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018c234
// 地址：0x18c234
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018c234(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [292];

  puVar1 = (undefined4 *)(param_2 + param_3 * -2);
  local_190 = *puVar1;
  local_178 = *(undefined4 *)((int)puVar1 + param_3 * 3);
  local_18c = puVar1[1];
  local_154 = *(undefined4 *)((int)puVar1 + param_3 * 7 + 4);
  local_174 = *(undefined4 *)((int)puVar1 + param_3 * 3 + 4);
  local_170 = puVar1[param_3];
  local_188 = *(undefined4 *)((int)puVar1 + param_3);
  local_168 = *(undefined4 *)((int)puVar1 + param_3 * 5);
  local_184 = *(undefined4 *)((int)puVar1 + param_3 + 4);
  local_180 = *(undefined4 *)((int)puVar1 + param_3 * 2);
  local_17c = *(undefined4 *)((int)puVar1 + param_3 * 2 + 4);
  local_158 = *(undefined4 *)((int)puVar1 + param_3 * 7);
  uStack_16c = puVar1[param_3 + 1];
  local_164 = *(undefined4 *)((int)puVar1 + param_3 * 5 + 4);
  local_160 = *(undefined4 *)((int)puVar1 + param_3 * 6);
  uStack_15c = *(undefined4 *)((int)puVar1 + param_3 * 6 + 4);
  local_150 = puVar1[param_3 * 2];
  uStack_14c = puVar1[param_3 * 2 + 1];
  FUN_00182a80(auStack_1d0,&local_180,8);
  FUN_001825e0(auStack_1b0,auStack_148,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_1d0,auStack_1b0,param_3,8);
  return;
}
