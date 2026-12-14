// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414d5462，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a82f2
// 地址：0x415a82f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a82f2(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(0x14);
    puVar4 = puVar4 + 1;
    puVar3 = (undefined4 *)*puVar4;
    *puVar1 = *puVar3;
    FUN_414d5462();
    puVar1[1] = puVar3[1];
    FUN_414d5462();
    puVar1[2] = puVar3[2];
    puVar1[3] = puVar3[3];
    uVar2 = puVar3[4];
    *param_2 = puVar1;
    puVar1[4] = uVar2;
  }
  return;
}
