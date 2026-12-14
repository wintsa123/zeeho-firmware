// 功能：实现 UTF8ToHtml：处理相关业务逻辑；调用 snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB_0005dac0，根据条件分支处理。
// 名称：UTF8ToHtml
// 地址：0x5d9fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 UTF8ToHtml(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  size_t __n;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  char *__s;
  int iVar13;
  bool bVar14;
  bool bVar15;
  char acStack_38 [20];

  if (param_1 == (undefined1 *)0x0 || (param_2 == (int *)0x0 || param_4 == (int *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == (byte *)0x0) {
      *param_2 = 0;
      *param_4 = 0;
      return 0;
    }
    pbVar10 = param_3 + *param_4;
    iVar6 = *param_2;
    if (param_3 < pbVar10) {
      pbVar11 = param_3;
      puVar12 = param_1;
      do {
        pbVar8 = pbVar11 + 1;
        uVar7 = (uint)*pbVar11;
        if (uVar7 < 0x80) {
          if (-1 < (int)pbVar10 - (int)pbVar8) goto LAB_0005dac0;
LAB_0005daee:
          iVar6 = (int)pbVar11 - (int)param_3;
          iVar13 = (int)puVar12 - (int)param_1;
          goto LAB_0005dad8;
        }
        if (uVar7 < 0xc0) {
LAB_0005db6c:
          *param_2 = (int)puVar12 - (int)param_1;
          *param_4 = (int)pbVar11 - (int)param_3;
          return 0xfffffffe;
        }
        if (uVar7 < 0xe0) {
          uVar7 = uVar7 & 0x1f;
          iVar13 = 1;
        }
        else if (uVar7 < 0xf0) {
          uVar7 = uVar7 & 0xf;
          iVar13 = 2;
        }
        else {
          if (0xf7 < uVar7) goto LAB_0005db6c;
          uVar7 = uVar7 & 7;
          iVar13 = 3;
        }
        if ((int)pbVar10 - (int)pbVar8 < iVar13) goto LAB_0005daee;
        pbVar9 = pbVar8;
        if (pbVar8 < pbVar10) {
          do {
            pbVar8 = pbVar9 + 1;
            if ((*pbVar9 & 0xc0) != 0x80) break;
            bVar15 = pbVar11 + (1 - (int)pbVar8) <= (byte *)-iVar13;
            bVar14 = -(int)(pbVar11 + (1 - (int)pbVar8)) != iVar13;
            if (bVar14) {
              bVar15 = pbVar8 <= pbVar10;
            }
            uVar7 = *pbVar9 & 0x3f | uVar7 << 6;
            pbVar9 = pbVar8;
          } while (bVar15 && (bVar14 && pbVar10 != pbVar8));
          if (uVar7 < 0x80) goto LAB_0005dac0;
          iVar13 = 0;
          puVar4 = &DAT_000f3c4c;
          do {
            iVar13 = iVar13 + 1;
            if (iVar13 == 0xfd) goto LAB_0005db50;
            uVar2 = *puVar4;
            puVar4 = puVar4 + 3;
          } while (uVar2 < uVar7);
          if (uVar7 < uVar2) {
LAB_0005db50:
            __s = acStack_38;
            snprintf(__s,0x10,"#%u");
          }
          else {
            __s = (char *)(&DAT_000f3c44)[iVar13 * 3];
          }
          __n = strlen(__s);
          if (param_1 + iVar6 <= puVar12 + __n + 2) goto LAB_0005daee;
          *puVar12 = 0x26;
          pvVar3 = memcpy(puVar12 + 1,__s,__n);
          *(undefined1 *)((int)pvVar3 + __n) = 0x3b;
          puVar5 = (undefined1 *)((int)pvVar3 + __n + 1);
        }
        else {
LAB_0005dac0:
          puVar5 = puVar12 + 1;
          if (param_1 + iVar6 <= puVar5) goto LAB_0005daee;
          *puVar12 = (char)uVar7;
        }
        pbVar11 = pbVar8;
        puVar12 = puVar5;
      } while (pbVar8 < pbVar10);
      iVar6 = (int)pbVar8 - (int)param_3;
      iVar13 = (int)puVar5 - (int)param_1;
    }
    else {
      iVar6 = 0;
      iVar13 = 0;
    }
LAB_0005dad8:
    uVar1 = 0;
    *param_2 = iVar13;
    *param_4 = iVar6;
  }
  return uVar1;
}
