// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf0000000。
// 名称：FUN_000256ec
// 地址：0x256ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000256ec(byte *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = 0;
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    uVar3 = (uint)*param_1 + iVar2 * 0x10;
    uVar4 = uVar3 & 0xf0000000;
    if (uVar4 != 0) {
      uVar3 = uVar3 ^ uVar4 >> 0x1a;
    }
    iVar2 = (uVar3 & ~uVar4) - 0x32;
    param_1 = param_1 + 1;
  }
  return iVar2;
}
