// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc62de
// 地址：0x2dc62de
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc62de(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  for (; 0 < param_2; param_2 = param_2 + -1) {
    uVar3 = uVar1 + 1;
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x2c) + uVar1) | uVar2 << 8;
    uVar1 = uVar3;
    if ((uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) <= uVar3) {
      uVar1 = 0;
    }
  }
  *(short *)(param_1 + 0x1a) = (short)uVar1;
  return uVar2;
}
