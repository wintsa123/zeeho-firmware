// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000415b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038a1c
// 地址：0x38a1c
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_00038a1c(float param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0x94;
  uVar1 = 0;
  while( true ) {
    iVar4 = uVar3 - uVar1;
    uVar2 = uVar1 + (iVar4 >> 1);
    if (iVar4 < 1) {
      return 0;
    }
    if (iVar4 == 1) break;
    if (param_1 - (float)(&DAT_000415b0)[uVar2] <= 0.0) {
      uVar3 = uVar3 - (iVar4 >> 1);
    }
    else {
      uVar1 = uVar2;
    }
  }
  if (((float)(&DAT_000415b0)[uVar1] + (float)(&DAT_000415b0)[uVar3]) - (param_1 + param_1) <= 0.0)
  {
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (0x93 < uVar3) {
      uVar3 = 0x94;
    }
    return uVar3;
  }
  if (0x93 < uVar1) {
    uVar1 = 0x94;
  }
  return uVar1;
}
