// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b88a
// 地址：0x3b88a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b88a(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = *param_1;
  uVar5 = param_1[1];
  while( true ) {
    puVar1 = param_1 + -4;
    bVar6 = param_1[-3] <= uVar5;
    if (uVar5 == param_1[-3]) {
      bVar6 = *puVar1 <= uVar4;
    }
    if (bVar6) break;
    *param_1 = *puVar1;
    param_1[1] = param_1[-3];
    param_1[2] = param_1[-2];
    param_1[3] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}
