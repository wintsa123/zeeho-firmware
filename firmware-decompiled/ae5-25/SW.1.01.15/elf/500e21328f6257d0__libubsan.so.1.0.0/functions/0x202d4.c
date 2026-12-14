// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8b0，读写参数对象字段。
// 名称：FUN_000202d4
// 地址：0x202d4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000202d4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  FUN_0001f8b0(param_2,0,0x58,param_4,param_4);
  uVar5 = param_1[1];
  uVar1 = param_1[4];
  uVar3 = param_1[5];
  uVar2 = param_1[0x18];
  *param_2 = *param_1;
  param_2[1] = uVar5;
  uVar5 = param_1[6];
  uVar6 = param_1[7];
  uVar4 = param_1[0xe];
  param_2[3] = uVar2;
  uVar2 = param_1[0xc];
  param_2[4] = uVar1;
  param_2[5] = uVar3;
  uVar1 = param_1[0x10];
  param_2[6] = uVar5;
  uVar3 = param_1[8];
  uVar5 = param_1[9];
  param_2[0xb] = uVar2;
  uVar2 = param_1[0x12];
  param_2[8] = uVar3;
  param_2[9] = uVar5;
  uVar3 = param_1[0x14];
  uVar5 = param_1[0x16];
  param_2[7] = uVar6;
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0x10] = uVar3;
  param_2[0x12] = uVar5;
  return;
}
