// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_41b9ffc4
// 地址：0x41b9ffc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b9ffc4(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *param_1 = 1;
  iVar1 = *param_2;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  param_1[2] = iVar1;
  param_1[3] = iVar2;
  param_1[4] = iVar3;
  param_1[5] = iVar4;
  param_1[6] = iVar1;
  param_1[7] = iVar2;
  param_1[8] = iVar3;
  param_1[9] = iVar4;
  iVar1 = (iVar3 - iVar1) + 1;
  param_1[10] = (iVar4 - iVar2) * iVar1 + iVar1;
  return param_1;
}
