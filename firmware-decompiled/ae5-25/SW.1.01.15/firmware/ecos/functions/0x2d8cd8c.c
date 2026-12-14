// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea4938、DAT_ram_02ea4939，包含循环遍历，读写参数对象字段，使用常量 0x2d445。
// 名称：FUN_ram_02d8cd8c
// 地址：0x2d8cd8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8cd8c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = 0;
  do {
    iVar5 = iVar7 * 4;
    uVar1 = (&DAT_ram_02ea4938)[iVar7 * 4];
    iVar6 = iVar5 + param_1 + 0x2d445;
    uVar2 = (&DAT_ram_02ea4939)[iVar5];
    uVar3 = (&DAT_ram_02ea493a)[iVar5];
    uVar4 = (&DAT_ram_02ea493b)[iVar5];
    *(undefined1 *)(param_1 + 0x2d445 + iVar7 * 4) = uVar1;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar6 + 1) = uVar2;
    *(undefined1 *)(iVar6 + 2) = uVar3;
    *(undefined1 *)(iVar6 + 3) = uVar4;
    *(undefined1 *)(iVar6 + 0x80) = uVar1;
    *(undefined1 *)(iVar6 + 0x81) = uVar2;
    *(undefined1 *)(iVar6 + 0x82) = uVar3;
    *(undefined1 *)(iVar6 + 0x83) = uVar4;
    *(undefined1 *)(iVar6 + 0x40) = 0x10;
    *(undefined1 *)(iVar6 + 0x41) = 0x10;
    *(undefined1 *)(iVar6 + 0x42) = 0x10;
    *(undefined1 *)(iVar6 + 0x43) = 0x10;
    *(undefined1 *)(iVar6 + 0xc0) = 0x10;
    *(undefined1 *)(iVar6 + 0xc1) = 0x10;
    *(undefined1 *)(iVar6 + 0xc2) = 0x10;
    *(undefined1 *)(iVar6 + 0xc3) = 0x10;
  } while (iVar7 != 0x10);
  return;
}
