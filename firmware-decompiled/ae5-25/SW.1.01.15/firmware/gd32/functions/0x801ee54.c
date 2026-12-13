// 功能：功能未能确认；写入全局状态 0x20001935、0x20001934；检查 (uVar3 != 0) && (uVar3 != 0x7f)。
// 名称：FUN_0801ee54
// 地址：0x801ee54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801ee54(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte bVar8;
  byte bVar9;
  char *pcVar10;
  byte bVar11;
  char *local_3c;
  char local_34 [16];

  builtin_strncpy(local_34 + 4,"\b\t\n\v\f\r\x0e\x0f",8);
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  FUN_0803b578(1,6);
  pbVar7 = (byte *)(local_34 + 0xb);
  do {
    pbVar6 = pbVar7 + -1;
    bVar8 = *pbVar7;
    FUN_0801ed84(10,bVar8);
    uVar3 = FUN_0801ee38(6);
    cVar5 = '2';
    do {
      iVar4 = FUN_0801ee38(6);
      if (iVar4 == 0) break;
      uVar3 = ((iVar4 + uVar3) - ((int)(iVar4 + uVar3) >> 0x1f) & 0x1ff) >> 1;
      FUN_0801ed28(10);
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    if ((uVar3 != 0) && (uVar3 != 0x7f)) {
      DAT_20001935 = bVar8;
    }
    bVar8 = DAT_20001935;
    pbVar7 = pbVar6;
    if (pbVar6 == (byte *)(local_34 + 4)) {
      bVar11 = DAT_20001935 ^ 0x80;
      local_3c = local_34;
      bVar9 = DAT_20001935;
      do {
        FUN_0801ed84(10,bVar9);
        uVar3 = FUN_0801ee38(6);
        cVar5 = '2';
        do {
          iVar4 = FUN_0801ee38(6);
          uVar3 = ((uVar3 + iVar4) - ((int)(uVar3 + iVar4) >> 0x1f) & 0x1ff) >> 1;
          FUN_0801ed28(10);
          cVar5 = cVar5 + -1;
        } while (cVar5 != '\0');
        *local_3c = (char)uVar3;
        bVar9 = bVar9 + 0x20;
        local_3c = local_3c + 1;
      } while (bVar9 != bVar11);
      bVar2 = false;
      bVar1 = false;
      pcVar10 = local_34;
      bVar9 = DAT_20001935;
      cVar5 = DAT_20001934;
      do {
        if (*pcVar10 != '\x7f') {
          bVar2 = true;
          bVar1 = true;
          bVar9 = bVar8;
          cVar5 = *pcVar10;
        }
        bVar8 = bVar8 + 0x20;
        pcVar10 = pcVar10 + 1;
      } while (bVar8 != bVar11);
      if (bVar1) {
        DAT_20001934 = cVar5;
      }
      if (bVar2) {
        DAT_20001935 = bVar9;
      }
      FUN_0803b578(1,6);
      return DAT_20001934 != '\0';
    }
  } while( true );
}
