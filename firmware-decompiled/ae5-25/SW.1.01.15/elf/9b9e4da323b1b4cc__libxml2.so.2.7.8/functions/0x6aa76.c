// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup，操作全局量 LAB_0006aa88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006aa76
// 地址：0x6aa76
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_0006aa76(int param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;

  pbVar9 = (byte *)(param_1 + -1);
  iVar2 = 1;
  iVar6 = 1;
  pbVar3 = pbVar9;
  while( true ) {
    iVar5 = iVar2;
    pbVar3 = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
    if (uVar4 == 0) break;
    if (iVar5 == 0) goto LAB_0006aa88;
    if (uVar4 == 0x20) {
      iVar2 = 1 - iVar6;
      iVar6 = iVar5;
    }
    else if (uVar4 - 9 < 2) {
      iVar2 = 0;
    }
    else if (uVar4 == 0xd) {
      iVar2 = 0;
    }
    else {
      iVar6 = 0;
      iVar2 = iVar5;
    }
  }
  if ((iVar5 == 0) || (iVar6 != 0)) {
LAB_0006aa88:
    pbVar3 = (byte *)xmlStrdup();
    bVar1 = false;
    pbVar8 = pbVar3;
    while( true ) {
      pbVar9 = pbVar9 + 1;
      if (*pbVar9 == 0) break;
      uVar4 = (uint)(byte)(*pbVar9 - 9);
      if ((uVar4 < 0x18) && ((int)((0x800013U >> uVar4) << 0x1f) < 0)) {
        if (pbVar3 != pbVar8) {
          bVar1 = true;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (bVar1) {
          pbVar7 = pbVar8 + 1;
          *pbVar8 = 0x20;
        }
        bVar1 = false;
        pbVar8 = pbVar7 + 1;
        *pbVar7 = *pbVar9;
      }
    }
    *pbVar8 = 0;
  }
  else {
    pbVar3 = (byte *)0x0;
  }
  return pbVar3;
}
