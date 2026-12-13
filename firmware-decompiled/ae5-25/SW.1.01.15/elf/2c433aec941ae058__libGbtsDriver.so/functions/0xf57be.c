// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f57be
// 地址：0xf57be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f57d4) */
/* WARNING: Removing unreachable block (ram,0x000f58be) */
/* WARNING: Removing unreachable block (ram,0x000f5a88) */
/* WARNING: Removing unreachable block (ram,0x000f5aa2) */
/* WARNING: Removing unreachable block (ram,0x000f5aa6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f57be(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;

  (*_DAT_447b4b8c)();
  DAT_00002af0 = DAT_00002af0 + 1;
  uVar5 = (uint)_DAT_0000110c;
joined_r0x000f57f8:
  do {
    if (uVar5 == 0) {
LAB_000f5a04:
      if (DAT_00002af1 <= DAT_00002af0) {
        (*(code *)0x2b16)(0x1860,0x72);
        FUN_000f6f50(0x1860,*(undefined1 *)((uint)DAT_00002aec * 0xc + 0x100c2c61));
        (*(code *)0x120bd4)();
        DAT_00002af0 = 0;
        DAT_00002af4 = '\0';
      }
      return;
    }
    pbVar6 = (byte *)((_DAT_0000110c - uVar5) + 0x12e4);
    if (DAT_00002af2 == '\0') {
      cVar2 = '\x01';
      if (*pbVar6 == 1) goto LAB_000f5954;
    }
    else {
      if (DAT_00002af2 != '\x01') {
        if ((DAT_00002af2 == '\x02') || (DAT_00002af2 == '\x03')) {
          uVar3 = (uint)DAT_00002af3;
          if (uVar3 < 8) {
            uVar4 = 8 - uVar3;
            if (uVar5 <= 8 - uVar3) {
              uVar4 = uVar5;
            }
            thunk_EXT_FUN_100b83c8(uVar3 + 0x1954,(_DAT_0000110c - uVar5) + 0x1320,uVar4);
          }
          uVar4 = (uint)DAT_00002af3;
          uVar3 = (uint)*(byte *)((uint)DAT_00002aec * 0xc + 0x100c2c62);
          if (uVar4 + uVar5 < uVar3) {
            if (DAT_0000112a == '\x03') {
              DAT_00002af2 = DAT_0000112a;
            }
            thunk_EXT_FUN_100b83c8(DAT_00002af3 + 0x1824,pbVar6,uVar5);
            DAT_00002af3 = DAT_00002af3 + (char)uVar5;
            goto LAB_000f5a04;
          }
          thunk_EXT_FUN_100b83c8(uVar4 + 0x1824,pbVar6,uVar3 - uVar4);
          iVar7 = 0x72;
          if (DAT_00002af2 == '\x03') {
            (*(code *)0x2b16)(0x1860,0x72);
          }
          else {
            iVar7 = (*(code *)0x2a16)();
          }
          FUN_000f6f50(0x1860,*(undefined1 *)((uint)DAT_00002aec * 0xc + 0x100c2c61));
          (*(code *)0x120bd4)();
          DAT_00002af2 = '\0';
          if (iVar7 == 0) {
            uVar5 = (DAT_00002af3 + uVar5) - (uint)*(byte *)((uint)DAT_00002aec * 0xc + 0x100c2c62);
            if (uVar5 != 0) {
              uVar5 = uVar5 - 1;
            }
          }
          else {
            (*(code *)0)(10,0,"decode error\n");
          }
          DAT_00002af0 = 0;
          DAT_00002af3 = 0;
        }
        goto joined_r0x000f57f8;
      }
      bVar1 = *pbVar6;
      if ((bVar1 & 0xf) == 8) {
        if (DAT_00002af4 == '\0') {
          if ((bVar1 & 0xf0) == (DAT_100c2c54 & 0xf0)) {
            DAT_00002aee = 0;
            DAT_00002af2 = '\x02';
          }
          if ((*pbVar6 & 0xf0) == (DAT_100c2c55 & 0xf0)) {
            DAT_00002aee = 1;
            DAT_00002af2 = '\x02';
          }
          if ((*pbVar6 & 0xf0) == (DAT_100c2c56 & 0xf0)) {
            DAT_00002aee = 2;
            DAT_00002af2 = '\x02';
          }
          if ((*pbVar6 & 0xf0) == (DAT_100c2c57 & 0xf0)) {
            DAT_00002aee = 3;
            DAT_00002af2 = '\x02';
          }
          else if (DAT_00002af2 != '\x02') goto LAB_000f5952;
          DAT_00002af4 = '\x01';
        }
        else {
          if ((bVar1 & 0xf0) != ((&DAT_100c2c54)[DAT_00002aee] & 0xf0)) goto LAB_000f5952;
          DAT_00002af2 = '\x02';
        }
        DAT_00002aee = DAT_00002aee + 1 & 3;
      }
      else {
LAB_000f5952:
        cVar2 = '\0';
LAB_000f5954:
        DAT_00002af2 = cVar2;
      }
    }
    uVar5 = uVar5 - 1;
  } while( true );
}
