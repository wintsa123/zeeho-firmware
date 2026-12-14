// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_ram_02dd505e
// 地址：0x2dd505e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dd505e(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  for (uVar2 = param_1 - 1; uVar2 != 0; uVar2 = uVar2 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
