// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41934fb8
// 地址：0x41934fb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41934fb8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = param_2[3];
  uVar3 = param_2[1];
  uVar4 = *param_2;
  uVar1 = param_2[2];
  param_1[4] = param_2[4];
  *param_1 = uVar4;
  param_1[1] = uVar3;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  return;
}
