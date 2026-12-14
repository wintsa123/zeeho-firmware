// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001bf86
// 地址：0x1bf86
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001bf86(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  *param_1 = *param_2;
  uVar1 = param_1[1];
  *param_2 = uVar2;
  uVar2 = param_2[1];
  param_2[1] = uVar1;
  param_1[1] = uVar2;
  return;
}
