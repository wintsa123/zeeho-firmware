// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x7fffff、0x800000，返回处理结果。
// 名称：FUN_ram_02d12a8c
// 地址：0x2d12a8c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d12a8c(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 >> 0x17 & 0xff;
  uVar1 = (int)param_1 >> 0x1f;
  iVar2 = -uVar1;
  if (uVar3 < 0x7f) {
    return 0;
  }
  if (0x9d < uVar3) {
    return iVar2 + 0x7fffffff;
  }
  uVar4 = param_1 & 0x7fffff | 0x800000;
  if (uVar3 < 0x96) {
    return iVar2 + (uVar4 >> (0x96 - uVar3 & 0x1f) ^ uVar1);
  }
  return iVar2 + (uVar4 << (uVar3 - 0x96 & 0x1f) ^ uVar1);
}
