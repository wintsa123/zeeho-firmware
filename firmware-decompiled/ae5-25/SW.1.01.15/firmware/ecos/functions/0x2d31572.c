// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d31572
// 地址：0x2d31572
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d31572(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = 0;
  uVar3 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar4 = (int)*(short *)(param_1 + iVar2 * 2);
    uVar3 = iVar4 * (uint)((int)uVar3 <= iVar4) | uVar3 * (iVar4 < (int)uVar3);
    uVar1 = iVar4 * (uint)(iVar4 < (int)uVar1) | uVar1 * ((int)uVar1 <= iVar4);
  }
  iVar2 = -uVar1;
  return iVar2 * (uint)((int)uVar3 <= iVar2) | uVar3 * (iVar2 < (int)uVar3);
}
