// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00035e20
// 地址：0x35e20
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00035e20(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)*param_2;
  param_1[2] = param_4;
  *param_1 = param_3;
  param_1[1] = iVar1 + 0x10;
  return;
}
