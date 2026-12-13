// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106e2e
// 地址：0x106e2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106e2e(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0xffffffff;
  uVar6 = 0;
  DAT_00058fb8 = '\0';
  DAT_00058fb9 = '\0';
  do {
    iVar2 = *(int *)(uVar6 * 8 + 0xc48);
    if (iVar2 != 0) {
      cVar1 = *(char *)(uVar6 * 8 + 0xc4c);
      if (cVar1 == '\0') {
LAB_00106ea2:
        if ((*(int *)(iVar2 + 8) != 0) && (*(byte *)(iVar2 + 0x35) < uVar7)) {
          uVar7 = (uint)*(byte *)(iVar2 + 0x35);
        }
      }
      else if (cVar1 == '\x01') {
        if ((*(char *)(iVar2 + 0xce) == 'J') || (*(char *)(iVar2 + 0xce) == 'K')) {
          uVar3 = (uint)*(ushort *)(iVar2 + 0x48);
          if (uVar3 < uVar7) {
            uVar7 = uVar3;
          }
          if (uVar3 * 0x14 >> 5 < 0x65) {
            cVar1 = thunk_EXT_FUN_100b854e((uint)*(ushort *)(iVar2 + 0x44) * 100);
          }
          else {
            cVar1 = '\0';
          }
          DAT_00058fb8 = cVar1 + DAT_00058fb8;
          DAT_00058fb9 = DAT_00058fb9 + '\x01';
        }
      }
      else {
        if (cVar1 == '\x02') goto LAB_00106ea2;
        if ((cVar1 == '\x03') && (*(char *)(iVar2 + 0x1e6) == '\x0e')) {
          uVar3 = (uint)*(ushort *)(iVar2 + 0x26c) << 1;
          if (uVar3 < uVar7) {
            uVar7 = uVar3;
          }
          if ((uint)*(ushort *)(iVar2 + 0x26c) * 0x28 >> 5 < 0x65) {
            cVar1 = thunk_EXT_FUN_100b854e(100);
          }
          else {
            cVar1 = '\0';
          }
          DAT_00058fb8 = cVar1 + DAT_00058fb8;
        }
      }
    }
    do {
      uVar6 = uVar6 + 1 & 0xff;
      if (0x16 < uVar6) {
        if ((DAT_0000102d != '\0') && (_DAT_00000ff4 < uVar7)) {
          uVar7 = (uint)_DAT_00000ff4;
        }
        if (uVar7 != 0xffffffff) {
          uVar7 = uVar7 << 1;
        }
        iVar2 = 0x16;
        uVar7 = uVar7 >> 1;
        pbVar4 = (byte *)(_DAT_00000188 + 0x52);
        puVar5 = (ushort *)(DAT_00057954 + 0x58);
        do {
          if (((int)((uint)*pbVar4 << 0x1a) < 0) && ((uint)*puVar5 << 1 < uVar7)) {
            uVar7 = (uint)*puVar5 << 1;
          }
          pbVar4 = pbVar4 + 0xe8;
          puVar5 = puVar5 + 0x3e;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        _SUB_0000019c = uVar7 << 1;
        return;
      }
    } while (0x16 < uVar6);
  } while( true );
}
