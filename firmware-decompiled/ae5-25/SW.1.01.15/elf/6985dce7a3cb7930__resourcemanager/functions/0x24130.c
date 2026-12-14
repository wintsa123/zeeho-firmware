// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024fc8、FUN_000246a8、FUN_000226a0、operator_new、FUN_0001ab9c，使用字符串 "SmHandler"，并访问全局量 PTR_FUN_000236bc_1_0003fd6c，读写参数对象字段。
// 名称：FUN_00024130
// 地址：0x24130
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024130(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_64;
  undefined4 local_60;
  undefined1 auStack_5c [56];

  FUN_00024fc8(param_1,param_3);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_000236bc_1_0003fd6c;
  param_1[9] = 0;
  param_1[10] = 0x14;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = param_1 + 0x10;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_000246a8(param_1 + 0x15,0);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x2c] = param_1 + 0x2a;
  param_1[0x2d] = param_1 + 0x2a;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  FUN_000226a0(auStack_5c,"SmHandler","SmHandler",1);
  puVar1 = operator_new(4);
  *puVar1 = &PTR_LAB_00022502_1_0003fd08;
  local_60 = 0;
  local_64 = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar3 = (undefined4 *)param_1[5];
  puVar2[3] = puVar1;
  *puVar2 = &PTR_LAB_00022524_1_0003fdb8;
  param_1[5] = local_64;
  local_60 = param_1[6];
  param_1[6] = puVar2;
  local_64 = puVar3;
  FUN_0001ab9c(&local_60);
  *(undefined2 *)(param_1 + 0x14) = 0x100;
  param_1[0x36] = param_2;
  param_1[0x20] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x24] = 0;
  puVar1 = operator_new(8);
  uVar4 = param_1[0x36];
  *puVar1 = &PTR_LAB_0002251a_1_0003fd2c;
  puVar1[1] = uVar4;
  local_60 = 0;
  local_64 = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar3 = (undefined4 *)param_1[0x25];
  puVar2[3] = puVar1;
  *puVar2 = &PTR_LAB_00022522_1_0003fdd4;
  param_1[0x25] = local_64;
  local_60 = param_1[0x26];
  param_1[0x26] = puVar2;
  local_64 = puVar3;
  FUN_0001ab9c(&local_60);
  puVar1 = operator_new(4);
  *puVar1 = &PTR_LAB_0002251c_1_0003fd4c;
  local_60 = 0;
  local_64 = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar3 = (undefined4 *)param_1[0x27];
  puVar2[3] = puVar1;
  *puVar2 = &PTR_LAB_00022520_1_0003fdf0;
  param_1[0x27] = local_64;
  local_60 = param_1[0x28];
  param_1[0x28] = puVar2;
  local_64 = puVar3;
  FUN_0001ab9c(&local_60);
  local_64 = (undefined4 *)0x0;
  local_60 = 0;
  FUN_00023fa4(param_1,param_1 + 0x25,&local_64);
  FUN_00023fa4(param_1,param_1 + 0x27,&local_64);
  FUN_0001ab9c(&local_60);
  FUN_000226ee(auStack_5c);
  return param_1;
}
