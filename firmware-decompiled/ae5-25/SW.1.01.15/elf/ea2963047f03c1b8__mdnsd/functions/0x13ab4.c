// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0003cd9c、FUN_00011e5e，使用字符串 "GetValueForIPv6addr: Not enough bytes for IPv…"，并访问全局量 LAB_00013aca，根据条件分支处理。
// 名称：FUN_00013ab4
// 地址：0x13ab4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_00013ab4(byte *param_1,byte *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_30 [20];

  bVar3 = false;
  bVar2 = false;
  uVar5 = 0;
  iVar8 = 0;
  iVar10 = 0;
LAB_00013aca:
  do {
    pbVar9 = param_1;
    uVar1 = (undefined1)(uVar5 >> 8);
    if (param_2 <= pbVar9) {
LAB_00013ad0:
      if (bVar2) {
        if (iVar8 < 0xf) {
          auStack_30[iVar8] = uVar1;
          auStack_30[iVar8 + 1] = (char)uVar5;
          if (iVar10 != 0) {
            puVar6 = param_3;
            puVar11 = auStack_30;
            do {
              puVar7 = puVar6 + 1;
              *puVar6 = *puVar11;
              puVar6 = puVar7;
              puVar11 = puVar11 + 1;
            } while (puVar7 != param_3 + iVar10);
            for (iVar12 = 0; iVar12 < 0x10 - (iVar8 + 2); iVar12 = iVar12 + 1) {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
            }
            puVar6 = auStack_30 + iVar10;
            for (iVar8 = (0xe - iVar8) + iVar10; iVar8 < 0x10; iVar8 = iVar8 + 1) {
              param_3[iVar8] = *puVar6;
              puVar6 = puVar6 + 1;
            }
            return pbVar9;
          }
          if (iVar8 + 2 == 0x10) {
            memcpy(param_3,auStack_30,0x10);
            return pbVar9;
          }
          FUN_0003cd9c(0,"GetValueForIPv6addr: Not enough bytes for IPv6 address, numBytes is %d");
          return (byte *)0x0;
        }
        pcVar4 = "GetValueForIPv6Addr:3: numBytes is %d";
      }
      else {
        pcVar4 = "GetValueForIPv6Addr: no trailing bytes after colon, numBytes is %d";
      }
LAB_00013b22:
      FUN_0003cd9c(0,pcVar4,iVar8);
      return (byte *)0x0;
    }
    param_1 = pbVar9 + 1;
    uVar13 = (uint)*pbVar9;
    if (uVar13 == 0x20) goto LAB_00013ad0;
    uVar14 = uVar13 - 0x30;
    if (9 < (uVar14 & 0xff)) {
      if (uVar13 - 0x41 < 6) {
        uVar14 = uVar13 - 0x37;
      }
      else {
        if (5 < uVar13 - 0x61) {
          if (uVar13 == 0x3a) {
            if (bVar2) {
              if ((param_1 < param_2) && (*param_1 == 0x20)) {
                FUN_0003cd9c(0,"GetValueForIPv6Addr: Trailing colon");
                return (byte *)0x0;
              }
              if (0xd < iVar8) {
                pcVar4 = "GetValueForIPv6Addr:1: numBytes is %d";
                goto LAB_00013b22;
              }
              auStack_30[iVar8] = uVar1;
              auStack_30[iVar8 + 1] = (char)uVar5;
              uVar5 = 0;
              bVar2 = false;
              iVar8 = iVar8 + 2;
            }
            else {
              if (bVar3) {
                if (((iVar8 == 0) && (param_1 < param_2)) && (pbVar9[1] == 0x20)) {
                  FUN_00011e5e(param_3,0x10);
                  return param_1;
                }
                pcVar4 = "GetValueForIPv6Addr: zeroFillStart non-zero %d";
                iVar8 = iVar10;
                goto LAB_00013b22;
              }
              bVar3 = true;
              bVar2 = false;
              iVar10 = iVar8;
            }
          }
          goto LAB_00013aca;
        }
        uVar14 = uVar13 - 0x57;
      }
    }
    uVar5 = uVar14 | uVar5 << 4;
    bVar2 = true;
  } while( true );
}
