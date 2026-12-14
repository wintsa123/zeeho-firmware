// 功能：实现 xmlParseEncName：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlErrMemory、xmlNextChar、FUN_00037b98、FUN_00037af0，操作全局量 LAB_0003832c、LAB_00038350，根据条件分支处理，包含循环遍历。
// 名称：xmlParseEncName
// 地址：0x38278
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlParseEncName(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;

  bVar4 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  uVar5 = (bVar4 & 0xffffffdf) - 0x41;
  if (0x19 < uVar5) {
    FUN_00035ac8(param_1,0x4f,0,uVar5,param_4);
    return (byte *)0x0;
  }
  pbVar1 = (byte *)(*xmlMallocAtomic)(10);
  if (pbVar1 == (byte *)0x0) {
    xmlErrMemory(param_1,0);
    return (byte *)0x0;
  }
  *pbVar1 = bVar4;
  xmlNextChar(param_1);
  iVar9 = 10;
  uVar5 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  iVar8 = 1;
  do {
    while( true ) {
      do {
        if ((0x19 < (uVar5 & 0xffffffdf) - 0x41) && (9 < uVar5 - 0x30)) {
          iVar6 = uVar5 - 0x2d;
          bVar12 = 0x5e < uVar5;
          bVar10 = uVar5 == 0x5f;
          if (!bVar10) {
            bVar12 = iVar6 != 0;
          }
          bVar11 = iVar6 != 1;
          if (!bVar12 || (bVar10 || !bVar11)) {
            iVar6 = 1;
          }
          bVar4 = (byte)iVar6;
          if (bVar12 && (!bVar10 && bVar11)) {
            bVar4 = 0;
          }
          if (bVar12 && (!bVar10 && bVar11)) {
            pbVar1[iVar8] = bVar4;
            return pbVar1;
          }
        }
        iVar6 = iVar8 + 1;
        pbVar2 = pbVar1;
        if (iVar9 <= iVar6) {
          iVar9 = iVar9 << 1;
          pbVar2 = (byte *)(*xmlRealloc)(pbVar1,iVar9);
          if (pbVar2 == (byte *)0x0) {
            xmlErrMemory(param_1,0);
            (*xmlFree)(pbVar1);
            return (byte *)0x0;
          }
        }
        pbVar2[iVar8] = (byte)uVar5;
        xmlNextChar(param_1);
        iVar7 = *(int *)(param_1 + 0x24);
        pbVar3 = *(byte **)(iVar7 + 0x10);
        uVar5 = (uint)*pbVar3;
        iVar8 = iVar6;
        pbVar1 = pbVar2;
      } while ((uVar5 != 0) || (*(int *)(param_1 + 0x124) != 0));
      iVar6 = *(int *)(iVar7 + 0x14) - (int)pbVar3;
      if ((int)pbVar3 - *(int *)(iVar7 + 0xc) < 0x1f5) break;
      if (499 < iVar6) goto LAB_0003832c;
      FUN_00037b98(param_1);
      if (*(int *)(param_1 + 0x124) == 0) {
        pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar3;
        break;
      }
LAB_00038350:
      uVar5 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    if (iVar6 < 0xfa) {
      FUN_00037af0(param_1);
      goto LAB_00038350;
    }
LAB_0003832c:
    uVar5 = (uint)*pbVar3;
  } while( true );
}
