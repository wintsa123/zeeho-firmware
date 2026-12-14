// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000120a8
// 地址：0x120a8
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_000120a8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 0) {
    return 0;
  }
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = param_1[1];
  iVar4 = param_1[2] + 1;
  uVar2 = iVar4 - iVar1;
  uVar3 = 1;
  while( true ) {
    if (param_2 <= uVar2) {
      return iVar1 + (param_2 - uVar3);
    }
    param_1 = (int *)*param_1;
    uVar3 = uVar3 + (iVar4 - iVar1) & 0xff;
    if (param_1 == (int *)0x0) break;
    iVar1 = param_1[1];
    iVar4 = param_1[2] + 1;
    uVar2 = (param_1[2] - iVar1) + uVar3;
  }
  return -1;
}
