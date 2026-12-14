// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ca64、xmlStrEqual、FUN_0008d374、FUN_0008aaa4、FUN_0008c8a4，使用字符串 "processContents"，并访问全局量 DAT_000d42f0，根据条件分支处理。
// 名称：FUN_0008fd38
// 地址：0x8fd38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fd38(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 *local_30;

  iVar1 = FUN_0008ca64(param_1 + 0x50,param_3,"processContents");
  if ((iVar1 == 0) || (iVar2 = xmlStrEqual(iVar1,"strict"), iVar2 != 0)) {
    uVar12 = 0;
    *(undefined4 *)(param_2 + 0x18) = 3;
  }
  else {
    iVar2 = xmlStrEqual(iVar1,&DAT_000d42f0);
    uVar12 = 0;
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(iVar1,&DAT_000d42f8);
      if (iVar2 == 0) {
        uVar12 = 0xbdd;
        FUN_0008d374(param_1,0xbdd,0,param_3,0,"(strict | skip | lax)",iVar1,0,0,0);
        *(undefined4 *)(param_2 + 0x18) = 3;
      }
      else {
        *(undefined4 *)(param_2 + 0x18) = 2;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = 1;
    }
  }
  iVar1 = FUN_0008aaa4(param_3,"namespace");
  pbVar3 = (byte *)FUN_0008c8a4(param_1 + 0x50,iVar1);
  if ((iVar1 == 0) || (iVar2 = xmlStrEqual(pbVar3,"##any"), iVar2 != 0)) {
    *(undefined4 *)(param_2 + 0x1c) = 1;
  }
  else {
    iVar2 = xmlStrEqual(pbVar3,"##other");
    if (iVar2 == 0) {
      bVar8 = *pbVar3;
      local_30 = (undefined4 *)0x0;
LAB_0008fdce:
      uVar10 = (uint)(byte)(bVar8 - 9);
      if (uVar10 < 0x18) goto LAB_0008fe52;
LAB_0008fdd8:
      pbVar4 = pbVar3;
      if (bVar8 != 0) {
        do {
          pbVar3 = pbVar4;
          do {
            pbVar3 = pbVar3 + 1;
            bVar8 = *pbVar3;
            if ((bVar8 & 0xdf) == 0) break;
            bVar13 = 0xc < bVar8;
            if (bVar8 != 0xd) {
              bVar13 = bVar8 != 9;
            }
          } while (bVar13 && (bVar8 != 0xd && bVar8 != 10));
          if (pbVar4 == pbVar3) {
            return uVar12;
          }
          uVar5 = xmlStrndup(pbVar4,(int)pbVar3 - (int)pbVar4);
          iVar2 = xmlStrEqual(uVar5,"##other");
          if ((iVar2 == 0) && (iVar2 = xmlStrEqual(uVar5,"##any"), iVar2 == 0)) {
            iVar2 = xmlStrEqual(uVar5,"##targetNamespace");
            if (iVar2 == 0) {
              iVar9 = xmlStrEqual(uVar5,"##local");
              iVar2 = 0;
              if (iVar9 == 0) {
                uVar7 = xmlSchemaGetBuiltInType(0x1d);
                FUN_0008fb80(param_1,iVar1,uVar5,uVar7);
                iVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),uVar5,0xffffffff);
              }
            }
            else {
              iVar2 = *(int *)(param_1 + 0x70);
            }
            for (piVar11 = *(int **)(param_2 + 0x20); piVar11 != (int *)0x0;
                piVar11 = (int *)*piVar11) {
              if (piVar11[1] == iVar2) goto LAB_0008fe34;
            }
            puVar6 = (undefined4 *)FUN_0008c040(param_1);
            if (puVar6 == (undefined4 *)0x0) {
              (*xmlFree)(uVar5);
              return 0xffffffff;
            }
            iVar9 = *(int *)(param_2 + 0x20);
            puVar6[1] = iVar2;
            *puVar6 = 0;
            if (iVar9 == 0) {
              *(undefined4 **)(param_2 + 0x20) = puVar6;
              local_30 = puVar6;
            }
            else if (local_30 == (undefined4 *)0x0) {
              local_30 = puVar6;
            }
            else {
              *local_30 = puVar6;
              local_30 = puVar6;
            }
          }
          else {
            uVar12 = 0x700;
            FUN_0008d374(param_1,0x700,0,iVar1,0,
                         "((##any | ##other) | List of (xs:anyURI | (##targetNamespace | ##local)))"
                         ,uVar5,0,0,0);
          }
LAB_0008fe34:
          (*xmlFree)(uVar5);
          bVar8 = *pbVar3;
          if (bVar8 == 0) {
            return uVar12;
          }
          uVar10 = (uint)(byte)(bVar8 - 9);
          if (0x17 < uVar10) goto LAB_0008fdd8;
LAB_0008fe52:
          pbVar4 = pbVar3;
          if ((int)((0x800013U >> uVar10) << 0x1f) < 0) {
            bVar8 = pbVar3[1];
            pbVar3 = pbVar3 + 1;
            goto LAB_0008fdce;
          }
        } while( true );
      }
    }
    else {
      iVar1 = FUN_0008c040(param_1);
      *(int *)(param_2 + 0x24) = iVar1;
      if (iVar1 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x70);
      }
    }
  }
  return uVar12;
}
