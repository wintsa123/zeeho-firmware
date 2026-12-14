// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00077c8c、xmlStrEqual、FUN_000782a6、FUN_00076718、FUN_00077a78，使用字符串 "processContents"，并访问全局量 DAT_000b48a7，根据条件分支处理。
// 名称：FUN_0007aa68
// 地址：0x7aa68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007aa68(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 *puVar13;

  iVar3 = FUN_00077c8c(param_1 + 0x50,param_3,"processContents");
  if ((iVar3 == 0) || (iVar5 = xmlStrEqual(iVar3,"strict"), iVar5 != 0)) {
    uVar12 = 0;
    *(undefined4 *)(param_2 + 0x18) = 3;
  }
  else {
    iVar5 = xmlStrEqual(iVar3,&DAT_000b48a7);
    if (iVar5 == 0) {
      iVar5 = xmlStrEqual(iVar3,&DAT_000b48a3);
      if (iVar5 == 0) {
        uVar12 = 0xbdd;
        FUN_000782a6(param_1,0xbdd,param_3,0,"(strict | skip | lax)",iVar3,0,0);
        *(undefined4 *)(param_2 + 0x18) = 3;
        goto LAB_0007aa94;
      }
      uVar12 = 2;
    }
    else {
      uVar12 = 1;
    }
    *(undefined4 *)(param_2 + 0x18) = uVar12;
    uVar12 = 0;
  }
LAB_0007aa94:
  iVar3 = FUN_00076718(param_3,"namespace");
  pbVar4 = (byte *)FUN_00077a78(param_1 + 0x50,iVar3);
  if ((iVar3 == 0) || (iVar5 = xmlStrEqual(pbVar4,&DAT_000b545d), iVar5 != 0)) {
    *(undefined4 *)(param_2 + 0x1c) = 1;
  }
  else {
    iVar5 = xmlStrEqual(pbVar4,"##other");
    if (iVar5 == 0) {
      puVar13 = (undefined4 *)0x0;
      do {
        while (((byte)(*pbVar4 - 9) < 0x18 &&
               ((int)((0x800013U >> (uint)(byte)(*pbVar4 - 9)) << 0x1f) < 0))) {
          pbVar4 = pbVar4 + 1;
        }
        pbVar2 = pbVar4;
        do {
          pbVar11 = pbVar2;
          bVar1 = *pbVar11;
          if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
          pbVar2 = pbVar11 + 1;
        } while (bVar1 != 0xd);
        if (pbVar4 == pbVar11) {
          return uVar12;
        }
        uVar6 = xmlStrndup(pbVar4,(int)pbVar11 - (int)pbVar4);
        iVar5 = xmlStrEqual(uVar6,"##other");
        puVar7 = puVar13;
        if ((iVar5 == 0) && (iVar5 = xmlStrEqual(uVar6,&DAT_000b545d), iVar5 == 0)) {
          iVar5 = xmlStrEqual(uVar6,"##targetNamespace");
          if (iVar5 == 0) {
            iVar8 = xmlStrEqual(uVar6,"##local");
            iVar5 = 0;
            if (iVar8 == 0) {
              uVar9 = xmlSchemaGetBuiltInType(0x1d);
              FUN_0007a920(param_1,iVar3,uVar6,uVar9);
              iVar5 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),uVar6,0xffffffff);
            }
          }
          else {
            iVar5 = *(int *)(param_1 + 0x70);
          }
          for (piVar10 = *(int **)(param_2 + 0x20); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10
              ) {
            if (piVar10[1] == iVar5) goto LAB_0007abb2;
          }
          puVar7 = (undefined4 *)FUN_000774f4(param_1);
          if (puVar7 == (undefined4 *)0x0) {
            (*xmlFree)(uVar6);
            goto LAB_0007ac1a;
          }
          *puVar7 = 0;
          puVar7[1] = iVar5;
          if (*(int *)(param_2 + 0x20) == 0) {
            *(undefined4 **)(param_2 + 0x20) = puVar7;
          }
          else if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = puVar7;
          }
        }
        else {
          uVar12 = 0x700;
          FUN_000782a6(param_1,0x700,iVar3,0,
                       "((##any | ##other) | List of (xs:anyURI | (##targetNamespace | ##local)))",
                       uVar6,0,0);
        }
LAB_0007abb2:
        (*xmlFree)(uVar6);
        puVar13 = puVar7;
        pbVar4 = pbVar11;
        if (*pbVar11 == 0) {
          return uVar12;
        }
      } while( true );
    }
    iVar3 = FUN_000774f4(param_1);
    *(int *)(param_2 + 0x24) = iVar3;
    if (iVar3 == 0) {
LAB_0007ac1a:
      uVar12 = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x70);
    }
  }
  return uVar12;
}
