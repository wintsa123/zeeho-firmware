// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c122
// 地址：0x3c122
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c122(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  while (puVar1 = param_1 + -2, uVar2 < *puVar1) {
    *param_1 = *puVar1;
    param_1[1] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}
