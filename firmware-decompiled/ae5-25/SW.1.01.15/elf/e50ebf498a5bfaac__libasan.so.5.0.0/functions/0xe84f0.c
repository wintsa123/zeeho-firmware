// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000e84f0
// 地址：0xe84f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000e84f0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  if ((uint)param_1[1] < 2) {
    return 0;
  }
  uVar3 = 1;
  uVar1 = 0;
  puVar6 = (uint *)*param_1;
  do {
    puVar6 = puVar6 + 1;
    uVar2 = *puVar6;
    uVar4 = uVar2 - param_2;
    if (uVar2 < param_2) {
      uVar4 = param_2 - uVar2;
    }
    uVar2 = ((uint *)*param_1)[uVar1];
    uVar5 = uVar2 - param_2;
    if (uVar2 < param_2) {
      uVar5 = param_2 - uVar2;
    }
    if (uVar4 < uVar5) {
      uVar1 = uVar3;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != param_1[1]);
  return uVar1;
}
