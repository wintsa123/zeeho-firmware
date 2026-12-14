// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ce128、FUN_418ce290，读写参数对象字段，返回处理结果。
// 名称：FUN_418ce2c4
// 地址：0x418ce2c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ce2c4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(*(int *)(param_2 + 4) + 0x14);
  iVar4 = *(int *)(iVar3 + 0x18);
  iVar6 = *(int *)(iVar3 + 0x10);
  iVar5 = *(int *)(iVar3 + 0x1c);
  iVar3 = *(int *)(iVar3 + 0x14);
  uVar1 = FUN_418ce128(param_2);
  uVar2 = FUN_418ce290(param_2);
  param_1[2] = (iVar4 - iVar6) + -4;
  param_1[3] = (iVar5 - iVar3) + -10;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
