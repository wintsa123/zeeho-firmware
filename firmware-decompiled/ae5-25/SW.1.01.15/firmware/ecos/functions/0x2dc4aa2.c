// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea2a88，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc4aa2
// 地址：0x2dc4aa2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4aa2(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int unaff_gp;

  pbVar5 = param_1;
  do {
    *pbVar5 = *pbVar5 & 0x3f;
    pbVar5 = pbVar5 + 1;
  } while (pbVar5 != param_1 + 0x18);
  iVar2 = 0;
  do {
    iVar4 = unaff_gp + 120000;
    *(byte *)(unaff_gp + 120000 + iVar2 * 8) = param_1[iVar2] & 0x3f;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x18);
  iVar2 = 0;
  do {
    param_1[iVar2] = *(byte *)(iVar4 + (uint)(byte)(&DAT_ram_02ea2a88)[iVar2]);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x18);
  iVar2 = 6;
  do {
    iVar1 = 0;
    do {
      iVar3 = iVar2 + iVar1 * 8;
      iVar1 = iVar1 + 1;
      *(undefined1 *)(iVar3 + iVar4 + 1) = *(undefined1 *)(iVar4 + iVar3);
    } while (iVar1 != 0x18);
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  return;
}
