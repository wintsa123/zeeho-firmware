// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0002375e
// 地址：0x2375e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002375e(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  if (param_1 == param_2) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x14);
  uVar3 = *(int *)(param_2 + 0x10) * (*(int *)(param_1 + 0x10) - *piVar1);
  uVar2 = (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) * *(int *)(param_1 + 0x10);
  if (uVar3 < uVar2) {
    return 1;
  }
  if (uVar2 < uVar3) {
    param_1 = 0xffffffff;
  }
  else {
    bVar5 = param_1 < param_2;
    bVar4 = param_1 != param_2;
    if (param_1 <= param_2) {
      param_1 = 0;
    }
    if (!bVar5 && bVar4) {
      param_1 = 1;
    }
    if (bVar5) {
      param_1 = param_1 - 1;
    }
    if (*piVar1 == 0) {
      return -param_1;
    }
  }
  return param_1;
}
