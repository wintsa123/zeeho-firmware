// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02eb5154，根据条件分支处理，包含循环遍历，使用常量 0xf71、0xf74。
// 名称：FUN_ram_02e46614
// 地址：0x2e46614
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e46614(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = 0;
  do {
    if (*(uint *)(&DAT_ram_02eb5154 + iVar2 * 8 + (uint)*(byte *)(unaff_gp + 0xf71) * 0x48) ==
        param_1) {
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 9);
  iVar2 = 0;
  do {
    pbVar1 = (byte *)(unaff_gp + 0xf74 + iVar2);
    iVar2 = iVar2 + 1;
    if (*pbVar1 == param_1) {
      return 2;
    }
  } while (iVar2 != 0x80);
  return 0;
}
