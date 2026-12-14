// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xf74。
// 名称：FUN_ram_02e46894
// 地址：0x2e46894
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46894(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_gp;

  iVar2 = 0x81;
  pbVar1 = (byte *)(unaff_gp + 0xf74);
  while (pbVar3 = pbVar1, iVar2 = iVar2 + -1, iVar2 != 0) {
    pbVar1 = pbVar3 + 1;
    if (*pbVar3 == param_1) {
      *pbVar3 = 0xff;
    }
  }
  return;
}
