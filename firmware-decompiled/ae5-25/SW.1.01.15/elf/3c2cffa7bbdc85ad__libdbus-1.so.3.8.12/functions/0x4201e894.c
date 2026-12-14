// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4ac、FUN_4202d858、FUN_4202d520、FUN_4201e818，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4201e894
// 地址：0x4201e894
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4201e894(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_2 = *param_1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_2[4] = param_1[4];
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  uVar2 = param_1[9];
  uVar3 = param_1[10];
  uVar4 = param_1[0xb];
  param_2[8] = param_1[8];
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  uVar2 = param_1[0xd];
  uVar3 = param_1[0xe];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = uVar2;
  param_2[0xe] = uVar3;
  iVar1 = FUN_4202d4ac(param_2,param_1[1],uVar3,uVar4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202d858(param_1,0,param_2);
  if (iVar1 == 0) {
    FUN_4202d520(param_2);
    return 0;
  }
  FUN_4201e818(param_2,0);
  return 1;
}
