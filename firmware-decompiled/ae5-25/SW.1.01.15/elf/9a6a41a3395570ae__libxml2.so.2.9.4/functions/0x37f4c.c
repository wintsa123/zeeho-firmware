// 功能：实现 xmlParsePubidLiteral：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlNextChar、FUN_00035ac8、xmlErrMemory、FUN_00037af0，使用字符串 "Public ID"，并访问全局量 LAB_000380c8，根据条件分支处理。
// 名称：xmlParsePubidLiteral
// 地址：0x37f4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 * xmlParsePubidLiteral(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint local_34;

  uVar6 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar4 = *(int *)(param_1 + 0x24);
    pbVar7 = *(byte **)(iVar4 + 0x10);
    if ((500 < (int)pbVar7 - *(int *)(iVar4 + 0xc)) && (*(int *)(iVar4 + 0x14) - (int)pbVar7 < 500))
    {
      FUN_00037b98();
      goto LAB_000380c8;
    }
    local_34 = (uint)*pbVar7;
    if (local_34 != 0x22) goto LAB_00037f84;
LAB_000380d6:
    xmlNextChar(param_1);
  }
  else {
LAB_000380c8:
    local_34 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    if (local_34 == 0x22) goto LAB_000380d6;
LAB_00037f84:
    if (local_34 != 0x27) {
      FUN_00035ac8(param_1,0x2b);
      return (undefined1 *)0x0;
    }
    xmlNextChar();
  }
  puVar2 = (undefined1 *)(*xmlMallocAtomic)(100);
  if (puVar2 == (undefined1 *)0x0) {
    xmlErrMemory(param_1,0);
    return (undefined1 *)0x0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0x10;
  uVar8 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  puVar11 = puVar2;
  if (xmlIsPubidChar_tab[uVar8] == '\0') {
LAB_000380f2:
    *puVar11 = 0;
    if (local_34 != uVar8) {
      FUN_00035ac8(param_1,0x2c);
      goto LAB_00038106;
    }
  }
  else {
    if (local_34 != uVar8) {
      iVar4 = 0;
      iVar9 = 1;
      iVar10 = 100;
LAB_00037fd6:
      puVar11 = puVar2 + iVar9;
      puVar11[-1] = (char)uVar8;
      do {
        iVar4 = iVar4 + 1;
        if (0x32 < iVar4) {
          if ((*(int *)(param_1 + 0x124) == 0) &&
             (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
              < 0xfa)) {
            FUN_00037af0(param_1);
            iVar4 = *(int *)(param_1 + 0xac);
          }
          else {
            iVar4 = *(int *)(param_1 + 0xac);
          }
          if (iVar4 == -1) goto LAB_0003808e;
          iVar4 = 0;
        }
        xmlNextChar(param_1);
        iVar5 = *(int *)(param_1 + 0x24);
        pbVar7 = *(byte **)(iVar5 + 0x10);
        uVar8 = (uint)*pbVar7;
        if ((uVar8 == 0) && (*(int *)(param_1 + 0x124) == 0)) {
          if (*(int *)(iVar5 + 0x14) - (int)pbVar7 < 0xfa) {
            FUN_00037af0(param_1);
            if (*(int *)(param_1 + 0x124) == 0) {
              iVar5 = *(int *)(param_1 + 0x24);
              pbVar7 = *(byte **)(iVar5 + 0x10);
              goto LAB_0003801c;
            }
          }
          else {
LAB_0003801c:
            if (((int)pbVar7 - *(int *)(iVar5 + 0xc) < 0x1f5) ||
               (499 < *(int *)(iVar5 + 0x14) - (int)pbVar7)) {
              uVar8 = (uint)*pbVar7;
              goto LAB_00038032;
            }
            FUN_00037b98(param_1);
          }
          uVar8 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
          cVar1 = xmlIsPubidChar_tab[uVar8];
        }
        else {
LAB_00038032:
          cVar1 = xmlIsPubidChar_tab[uVar8];
        }
        if (cVar1 == '\0') goto LAB_000380f2;
        if (uVar8 == local_34) break;
        iVar9 = iVar9 + 1;
        if (iVar9 < iVar10) goto LAB_00037fd6;
        if ((50000 < iVar10) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
          FUN_00035ac8(param_1,0x6e,"Public ID");
LAB_0003808e:
          (*xmlFree)(puVar2);
          return (undefined1 *)0x0;
        }
        iVar10 = iVar10 << 1;
        puVar3 = (undefined1 *)(*xmlRealloc)(puVar2,iVar10);
        if (puVar3 == (undefined1 *)0x0) {
          xmlErrMemory(param_1,0);
          goto LAB_0003808e;
        }
        puVar11 = puVar3 + iVar9;
        puVar11[-1] = (char)uVar8;
        puVar2 = puVar3;
      } while( true );
    }
    *puVar11 = 0;
  }
  xmlNextChar(param_1);
LAB_00038106:
  *(undefined4 *)(param_1 + 0xac) = uVar6;
  return puVar2;
}
