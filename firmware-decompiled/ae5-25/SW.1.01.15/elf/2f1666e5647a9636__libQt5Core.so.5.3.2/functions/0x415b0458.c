// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf0000000。
// 名称：FUN_415b0458
// 地址：0x415b0458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b0458(int param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) break;
    uVar3 = (uint)*pbVar1 + *param_2 * 0x10;
    uVar2 = uVar3 & 0xf0000000;
    if (uVar2 != 0) {
      uVar3 = uVar3 ^ uVar2 >> 0x18;
    }
    *param_2 = uVar3;
    *param_2 = *param_2 & ~uVar2;
  }
  return;
}
