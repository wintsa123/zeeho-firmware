// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d578
// 地址：0x2d578
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_0002d578(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar3 = (uint)*(byte *)(param_1 + iVar2);
    if (0x40 < uVar3) {
      uVar3 = uVar3 + 9;
    }
    uVar1 = uVar3 & 0xf | uVar1 << 4;
  }
  return uVar1;
}
