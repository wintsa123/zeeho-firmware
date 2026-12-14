// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b78a，读写参数对象字段。
// 名称：FUN_0003b858
// 地址：0x3b858
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b858(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar4 = param_3[2];
  uVar6 = param_3[3];
  uVar3 = param_1[1];
  uVar5 = param_1[2];
  uVar7 = param_1[3];
  *param_3 = *param_1;
  param_3[1] = uVar3;
  param_3[2] = uVar5;
  param_3[3] = uVar7;
  FUN_0003b78a(param_1,0,param_2 - (int)param_1 >> 4,uVar6,uVar1,uVar2,uVar4,uVar6);
  return;
}
