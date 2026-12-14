// 功能：实现 UTF8Toisolat1：处理相关业务逻辑；操作全局量 LAB_000307b8、LAB_000307a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：UTF8Toisolat1
// 地址：0x306f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int UTF8Toisolat1(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  bool bVar11;

  if (param_1 == (undefined1 *)0x0 || (param_2 == (int *)0x0 || param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    if (param_3 == (byte *)0x0) {
      *param_2 = 0;
      *param_4 = 0;
      return 0;
    }
    iVar1 = *param_2;
    pbVar5 = param_3 + *param_4;
    if (pbVar5 <= param_3) {
      iVar1 = 0;
      iVar7 = 0;
LAB_000307b8:
      *param_2 = iVar1;
      *param_4 = iVar7;
      return *param_2;
    }
    uVar4 = (uint)*param_3;
    pbVar3 = param_3 + 1;
    pbVar6 = param_3;
    puVar9 = param_1;
    if (uVar4 < 0x80) goto LAB_000307a8;
    while (pbVar2 = pbVar3, 0xbf < uVar4) {
      if (uVar4 < 0xe0) {
        uVar4 = uVar4 & 0x1f;
        iVar7 = 1;
      }
      else if (uVar4 < 0xf0) {
        uVar4 = uVar4 & 0xf;
        iVar7 = 2;
      }
      else {
        if (0xf7 < uVar4) break;
        uVar4 = uVar4 & 7;
        iVar7 = 3;
      }
      if ((int)pbVar5 - (int)pbVar2 < iVar7) {
LAB_000307b0:
        iVar1 = (int)puVar9 - (int)param_1;
        iVar7 = (int)pbVar6 - (int)param_3;
        goto LAB_000307b8;
      }
      pbVar3 = pbVar2;
      puVar8 = puVar9;
      if (pbVar2 < pbVar5) {
        do {
          pbVar2 = pbVar3 + 1;
          uVar4 = *pbVar3 & 0x3f | uVar4 << 6;
          if ((*pbVar3 & 0xc0) != 0x80) goto LAB_000307c4;
          bVar11 = pbVar6 + (1 - (int)pbVar2) <= (byte *)-iVar7;
          bVar10 = -(int)(pbVar6 + (1 - (int)pbVar2)) != iVar7;
          if (bVar10) {
            bVar11 = pbVar2 <= pbVar5;
          }
          pbVar3 = pbVar2;
        } while (bVar11 && (bVar10 && pbVar5 != pbVar2));
        if (0xff < uVar4) break;
      }
      while( true ) {
        puVar9 = puVar8;
        if (param_1 + iVar1 <= puVar8) goto LAB_000307b0;
        puVar9 = puVar8 + 1;
        *puVar8 = (char)uVar4;
        if (pbVar5 <= pbVar2) {
          iVar1 = (int)puVar9 - (int)param_1;
          iVar7 = (int)pbVar2 - (int)param_3;
          goto LAB_000307b8;
        }
        uVar4 = (uint)*pbVar2;
        pbVar3 = pbVar2 + 1;
        pbVar6 = pbVar2;
        if (0x7f < uVar4) break;
LAB_000307a8:
        pbVar2 = pbVar3;
        puVar8 = puVar9;
        if ((int)pbVar5 - (int)pbVar2 < 0) goto LAB_000307b0;
      }
    }
LAB_000307c4:
    *param_2 = (int)puVar9 - (int)param_1;
    iVar1 = -2;
    *param_4 = (int)pbVar6 - (int)param_3;
  }
  return iVar1;
}
