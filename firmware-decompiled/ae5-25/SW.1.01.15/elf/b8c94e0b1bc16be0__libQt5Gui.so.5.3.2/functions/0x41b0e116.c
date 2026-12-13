// 功能：QFontEngine：读取 TrueTypeGlyphIndex。
// 名称：getTrueTypeGlyphIndex
// 地址：0x41b0e116
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getTrueTypeGlyphIndex(unsigned char const*, unsigned int) */

uint QFontEngine::getTrueTypeGlyphIndex(uchar *param_1,uint param_2)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar7 = (uint)CONCAT11(*param_1,param_1[1]);
  if (uVar7 == 0) {
    if (param_2 < 0x100) {
      return (uint)param_1[param_2 + 6];
    }
  }
  else if (uVar7 == 4) {
    if (param_2 < 0xffff) {
      iVar5 = 0;
      uVar7 = (uint)CONCAT11(param_1[6],param_1[7]);
      puVar3 = param_1;
      while ((iVar5 < (int)(uint)(ushort)(CONCAT11(param_1[6],param_1[7]) >> 1) &&
             (puVar1 = puVar3 + 0xe, puVar2 = puVar3 + 0xf, puVar3 = puVar3 + 2,
             CONCAT11(*puVar1,*puVar2) < param_2))) {
        iVar5 = iVar5 + 1;
      }
      iVar5 = iVar5 * 2 + uVar7;
      iVar6 = iVar5 + 0x10;
      if (CONCAT11(param_1[iVar6],param_1[iVar5 + 0x11]) <= param_2) {
        iVar8 = uVar7 + uVar7 + iVar6;
        if (CONCAT11(param_1[uVar7 * 2 + iVar6],param_1[iVar8 + 1]) == 0) {
          uVar7 = param_2 + (int)CONCAT11(param_1[uVar7 + iVar6],param_1[uVar7 + iVar6 + 1]);
        }
        else {
          iVar5 = (uint)CONCAT11(param_1[uVar7 * 2 + iVar6],param_1[iVar8 + 1]) +
                  (param_2 - CONCAT11(param_1[iVar6],param_1[iVar5 + 0x11])) * 2;
          if (CONCAT11(param_1[iVar5 + iVar8],param_1[iVar5 + iVar8 + 1]) == 0) {
            return 0;
          }
          uVar7 = (uint)CONCAT11(param_1[iVar5 + iVar8],param_1[iVar5 + iVar8 + 1]) +
                  (int)CONCAT11(param_1[uVar7 + iVar6],param_1[uVar7 + iVar6 + 1]);
          uVar4 = -uVar7;
          uVar7 = uVar7 & 0xffff;
          if (-1 < (int)uVar4) {
            uVar7 = -(uVar4 & 0xffff);
          }
        }
        return uVar7 & 0xffff;
      }
    }
  }
  else if (uVar7 == 6) {
    uVar7 = (uint)CONCAT11(param_1[6],param_1[7]);
    if (((uVar7 <= param_2) &&
        ((CONCAT11(param_1[8],param_1[9]) + 5) * 2 <= (uint)CONCAT11(param_1[2],param_1[3]))) &&
       (param_2 < (CONCAT11(param_1[8],param_1[9]) + uVar7 & 0xffff))) {
      iVar5 = (param_2 - uVar7 & 0xffff) * 2;
      return (uint)CONCAT11(param_1[iVar5 + 10],param_1[iVar5 + 0xb]);
    }
  }
  else if (uVar7 == 0xc) {
    iVar5 = FUN_41b0f916(param_1 + 0xc);
    iVar6 = 0;
    iVar5 = iVar5 + -1;
    while (iVar6 <= iVar5) {
      iVar8 = iVar6 + (iVar5 - iVar6 >> 1);
      iVar9 = iVar8 * 0xc;
      uVar7 = FUN_41b0f916(param_1 + iVar9 + 0x10);
      if (param_2 < uVar7) {
        iVar5 = iVar8 + -1;
      }
      else {
        uVar4 = FUN_41b0f916(param_1 + iVar9 + 0x14);
        if (param_2 <= uVar4) {
          iVar5 = FUN_41b0f916(param_1 + iVar9 + 0x18);
          return (iVar5 + param_2) - uVar7;
        }
        iVar6 = iVar8 + 1;
      }
    }
  }
  else {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = '2';
    local_3c[5] = '\x05';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontengine.cpp";
    local_30 = "static quint32 QFontEngine::getTrueTypeGlyphIndex(const uchar*, uint)";
    local_2c = "default";
    QMessageLogger::debug(local_3c,"cmap table of format %d not implemented",uVar7);
  }
  return 0;
}
