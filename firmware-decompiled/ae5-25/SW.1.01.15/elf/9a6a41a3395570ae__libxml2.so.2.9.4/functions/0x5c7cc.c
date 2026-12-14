// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、xmlDictLookup、FUN_0005c550，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005c7cc
// 地址：0x5c7cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c7cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;

  iVar1 = *(int *)(param_1 + 0x24);
  pbVar3 = *(byte **)(iVar1 + 0x10);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar1 + 0x14) - (int)pbVar3 < 0xfa)) {
    xmlParserInputGrow(iVar1,0xfa);
    iVar1 = *(int *)(param_1 + 0x24);
    pbVar3 = *(byte **)(iVar1 + 0x10);
  }
  uVar5 = (uint)*pbVar3;
  pbVar4 = (byte *)((uVar5 & 0xffffffdf) - 0x41);
  if (pbVar4 < (byte *)0x1a || (uVar5 == 0x3a || uVar5 == 0x5f)) {
    pbVar4 = pbVar3 + 1;
    do {
      do {
        pbVar9 = pbVar4;
        uVar5 = (uint)*pbVar9;
        uVar7 = uVar5 - 0x30;
        pbVar4 = pbVar9 + 1;
      } while ((uVar5 & 0xffffffdf) - 0x41 < 0x1a);
      bVar13 = 0x5e < uVar5;
      bVar11 = uVar5 == 0x5f;
      if (!bVar11) {
        bVar13 = 9 < uVar7;
      }
      bVar12 = uVar7 == 10;
      if (!bVar13 || (bVar11 || bVar12)) {
        uVar7 = 1;
      }
      if (bVar13 && (!bVar11 && !bVar12)) {
        uVar7 = 0;
      }
      if (uVar5 - 0x2d < 2) {
        uVar7 = uVar7 | 1;
      }
    } while (uVar7 != 0);
    pbVar4 = *(byte **)(iVar1 + 0x14);
    if (pbVar4 == pbVar9) {
      return 0;
    }
    if ('\0' < (char)*pbVar9) {
      iVar10 = (int)pbVar9 - (int)pbVar3;
      uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar3,iVar10);
      iVar6 = *(int *)(param_1 + 0x24);
      iVar8 = *(int *)(param_1 + 200);
      iVar1 = *(int *)(iVar6 + 0x20);
      *(byte **)(iVar6 + 0x10) = pbVar9;
      *(int *)(param_1 + 200) = iVar8 + iVar10;
      *(int *)(iVar6 + 0x20) = iVar1 + iVar10;
      return uVar2;
    }
  }
  uVar2 = FUN_0005c550(param_1,pbVar3,pbVar4,param_4);
  return uVar2;
}
