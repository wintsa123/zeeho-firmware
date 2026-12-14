// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000276b0
// 地址：0x276b0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000276b0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  param_1[2] = 0;
  uVar3 = (uint)((param_2 & 0x1f) != 0) + (param_2 >> 5);
  uVar1 = 1;
  puVar4 = param_1;
  while( true ) {
    if (uVar3 < 2) break;
    uVar2 = puVar4[2] + uVar3;
    uVar3 = (uint)((uVar3 & 0x1f) != 0) + (uVar3 >> 5);
    puVar4[3] = uVar2;
    uVar1 = uVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[uVar1 + 2] = uVar3 + param_1[uVar1 + 1];
  *param_1 = param_2;
  param_1[1] = uVar1;
  return;
}
