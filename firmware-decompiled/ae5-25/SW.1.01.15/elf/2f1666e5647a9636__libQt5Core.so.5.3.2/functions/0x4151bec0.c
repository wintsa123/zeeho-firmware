// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151bec0
// 地址：0x4151bec0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151bec0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(0x10);
    puVar7 = puVar7 + 1;
    puVar3 = (undefined4 *)*puVar7;
    uVar2 = *puVar3;
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *param_2 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
  }
  return;
}
