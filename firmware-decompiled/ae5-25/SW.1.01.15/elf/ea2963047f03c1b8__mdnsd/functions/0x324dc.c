// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_000324dc
// 地址：0x324dc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_000324dc(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = 0;
  while( true ) {
    uVar4 = (uint)*param_1;
    if (uVar4 == 0) {
      return uVar1;
    }
    uVar2 = (uint)param_1[1];
    uVar3 = uVar4 - 0x41 & 0xff;
    if (uVar2 == 0) break;
    if (uVar3 < 0x1a) {
      uVar4 = (uVar4 + 0x20) * 0x100;
    }
    else {
      uVar4 = uVar4 << 8;
    }
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
    uVar1 = (uVar4 | uVar2) + uVar1;
    uVar1 = uVar1 >> 0x1d | uVar1 * 8;
    param_1 = param_1 + 2;
  }
  if (uVar3 < 0x1a) {
    uVar4 = uVar4 + 0x20;
  }
  return uVar1 + uVar4 * 0x100;
}
