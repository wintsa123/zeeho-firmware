// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000935d0
// 地址：0x935d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000935d0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*param_2 < 1) {
    *param_1 = param_3;
    *param_2 = *param_2 + 1;
    return;
  }
  puVar1 = param_1 + *param_2;
  do {
    puVar2 = puVar1 + -1;
    *puVar1 = puVar1[-1];
    puVar1 = puVar2;
  } while (param_1 != puVar2);
  *param_1 = param_3;
  *param_2 = *param_2 + 1;
  return;
}
