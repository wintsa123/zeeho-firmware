// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00014086，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012ce6
// 地址：0x12ce6
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012ce6(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x34);
    puVar6 = puVar6 + 1;
    puVar5 = (undefined4 *)*puVar6;
    *puVar1 = *puVar5;
    uVar2 = puVar5[2];
    puVar1[1] = puVar5[1];
    puVar1[2] = uVar2;
    uVar2 = puVar5[4];
    uVar3 = puVar5[5];
    uVar4 = puVar5[6];
    puVar1[3] = puVar5[3];
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    uVar2 = puVar5[9];
    uVar4 = puVar5[10];
    puVar1[7] = puVar5[7];
    puVar1[8] = puVar5[8];
    puVar1[9] = uVar2;
    puVar1[10] = uVar4;
    uVar2 = puVar5[0xb];
    puVar1[0xb] = uVar2;
    FUN_00014086(puVar1 + 0xc,puVar5 + 0xc,uVar3,uVar2,param_4);
    *param_1 = puVar1;
  }
  return;
}
