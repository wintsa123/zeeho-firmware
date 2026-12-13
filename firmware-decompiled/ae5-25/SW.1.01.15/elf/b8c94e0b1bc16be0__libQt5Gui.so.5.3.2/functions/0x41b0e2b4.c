// 功能：QFontEngine：读取 CMap。
// 名称：getCMap
// 地址：0x41b0e2b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getCMap(unsigned char const*, unsigned int, bool*, int*) */

uchar * QFontEngine::getCMap(uchar *param_1,uint param_2,bool *param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  uchar *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  if (((3 < param_2) && (CONCAT11(*param_1,param_1[1]) == 0)) &&
     (param_1 + (uint)CONCAT11(param_1[2],param_1[3]) * 8 + 4 <= param_1 + param_2)) {
    iVar6 = -1;
    iVar8 = -1;
    uVar7 = 0;
    puVar3 = param_1;
    for (iVar5 = 0; iVar5 < (int)(uint)CONCAT11(param_1[2],param_1[3]); iVar5 = iVar5 + 1) {
      sVar1 = CONCAT11(puVar3[4],puVar3[5]);
      sVar2 = CONCAT11(puVar3[6],puVar3[7]);
      if (sVar1 == 1) {
        if ((uVar7 == 0) && (sVar2 == 0)) {
          uVar7 = 1;
          iVar6 = iVar5;
        }
      }
      else if (sVar1 == 3) {
        if (sVar2 == 1) {
          if (uVar7 < 5) {
            uVar7 = 5;
            iVar6 = iVar5;
          }
        }
        else if (sVar2 == 10) {
          if (uVar7 != 6) {
            uVar7 = 6;
            iVar6 = iVar5;
          }
        }
        else if (sVar2 == 0) {
          iVar8 = iVar5;
          if (uVar7 < 2) {
            uVar7 = 2;
            iVar6 = iVar5;
          }
          else {
          }
        }
      }
      else if ((sVar1 == 0) && (uVar7 < 4)) {
        if ((sVar2 == 0) || ((ushort)(sVar2 - 2U) < 2)) {
          uVar7 = 4;
          iVar6 = iVar5;
        }
        else if ((uVar7 != 3) && (sVar2 == 1)) {
          uVar7 = 3;
          iVar6 = iVar5;
        }
      }
      puVar3 = puVar3 + 8;
    }
    if (iVar6 != -1) {
      while( true ) {
        *param_3 = (bool)((byte)~(byte)((uint)iVar8 >> 0x18) >> 7);
        iVar5 = FUN_41b0f916(param_1 + iVar6 * 8 + 8);
        if ((iVar5 == 0) || (param_2 < iVar5 + 8U)) break;
        puVar3 = param_1 + iVar5;
        if (CONCAT11(param_1[iVar5],puVar3[1]) < 8) {
          uVar4 = (uint)CONCAT11(puVar3[2],puVar3[3]);
        }
        else {
          uVar4 = FUN_41b0f916(puVar3 + 4);
        }
        if (param_1 + param_2 < param_1 + iVar5 + uVar4) {
          return (uchar *)0x0;
        }
        *param_4 = uVar4;
        if (iVar8 == -1) {
          return puVar3;
        }
        if (1 < uVar7 - 3) {
          return puVar3;
        }
        uVar7 = 0;
        do {
          iVar5 = getTrueTypeGlyphIndex(puVar3,uVar7);
          if (iVar5 != 0) {
            return puVar3;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != 0x100);
        uVar4 = 0xf000;
        while( true ) {
          iVar5 = getTrueTypeGlyphIndex(puVar3,uVar4);
          uVar7 = 2;
          if (iVar5 != 0) break;
          uVar4 = uVar4 + 1;
          if (uVar4 == 0xf100) {
            return puVar3;
          }
        }
        iVar6 = iVar8;
      }
    }
  }
  return (uchar *)0x0;
}
