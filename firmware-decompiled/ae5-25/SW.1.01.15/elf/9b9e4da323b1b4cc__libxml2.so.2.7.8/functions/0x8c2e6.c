// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlSchemaValPredefTypeNode，操作全局量 LAB_0008c36a、LAB_0008c3b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c2e6
// 地址：0x8c2e6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0008c2e6(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;

  if ((param_2 != 0) &&
     (uVar9 = param_4, pbVar3 = (byte *)xmlStrdup(param_2), pbVar3 != (byte *)0x0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    pbVar4 = pbVar3;
    while( true ) {
      if ((0x17 < (byte)(*pbVar4 - 9)) ||
         (uVar5 = ~(0x800013U >> (uint)(byte)(*pbVar4 - 9)), (int)(uVar5 << 0x1f) < 0)) break;
      *pbVar4 = (byte)uVar5 & 1;
      pbVar4 = pbVar4 + 1;
    }
    iVar6 = 0;
LAB_0008c36a:
    if (*pbVar4 != 0) {
      uVar5 = (uint)(byte)(*pbVar4 - 9);
      if ((uVar5 < 0x18) && ((~(0x800013U >> uVar5) & 1) == 0)) {
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
        while( true ) {
          if ((0x17 < (byte)(*pbVar4 - 9)) ||
             (uVar5 = ~(0x800013U >> (uint)(byte)(*pbVar4 - 9)), (int)(uVar5 << 0x1f) < 0)) break;
          *pbVar4 = (byte)uVar5 & 1;
          pbVar4 = pbVar4 + 1;
        }
      }
      else {
        iVar6 = iVar6 + 1;
        pbVar7 = pbVar4 + 1;
        do {
          pbVar4 = pbVar7;
          bVar1 = *pbVar4;
          if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
          pbVar7 = pbVar4 + 1;
        } while (bVar1 != 0xd);
      }
      goto LAB_0008c36a;
    }
    if (iVar6 == 0) {
      (*xmlFree)(pbVar3);
      return 0;
    }
    for (pbVar7 = pbVar3; *pbVar7 == 0; pbVar7 = pbVar7 + 1) {
      if (pbVar4 == pbVar7) goto LAB_0008c3b2;
    }
LAB_0008c3fc:
    if (pbVar4 != pbVar7) {
      iVar8 = xmlSchemaValPredefTypeNode(param_1,pbVar7,0,param_4,uVar9);
      if (iVar8 != 0) goto LAB_0008c3b6;
      pbVar2 = pbVar7;
      do {
        pbVar7 = pbVar2;
        pbVar2 = pbVar7 + 1;
      } while (*pbVar7 != 0);
      do {
        if (pbVar7 == pbVar4) break;
        pbVar7 = pbVar7 + 1;
      } while (*pbVar7 == 0);
      goto LAB_0008c3fc;
    }
LAB_0008c3b2:
    iVar8 = 0;
LAB_0008c3b6:
    (*xmlFree)(pbVar3);
    if (iVar8 == 0) {
      return iVar6;
    }
  }
  return -1;
}
