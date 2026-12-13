// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041834c
// 地址：0x41834c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041834c(void)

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
  DAT_0c480011 = '\0';
  DAT_0c480012 = '\0';
  do {
    iVar2 = *(int *)(uVar6 * 8 + 0x102c0000);
    if (iVar2 != 0) {
      cVar1 = *(char *)(uVar6 * 8 + 0x102c0004);
      if (cVar1 == '\0') {
LAB_004183c0:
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
            cVar1 = thunk_EXT_FUN_b403100a((uint)*(ushort *)(iVar2 + 0x44) * 100);
          }
          else {
            cVar1 = '\0';
          }
          DAT_0c480011 = cVar1 + DAT_0c480011;
          DAT_0c480012 = DAT_0c480012 + '\x01';
        }
      }
      else {
        if (cVar1 == '\x02') goto LAB_004183c0;
        if ((cVar1 == '\x03') && (*(char *)(iVar2 + 0x1e6) == '\x0e')) {
          uVar3 = (uint)*(ushort *)(iVar2 + 0x26c) << 1;
          if (uVar3 < uVar7) {
            uVar7 = uVar3;
          }
          if ((uint)*(ushort *)(iVar2 + 0x26c) * 0x28 >> 5 < 0x65) {
            cVar1 = thunk_EXT_FUN_b403100a(100);
          }
          else {
            cVar1 = '\0';
          }
          DAT_0c480011 = cVar1 + DAT_0c480011;
        }
      }
    }
    do {
      uVar6 = uVar6 + 1 & 0xff;
      if (0x16 < uVar6) {
        if ((DAT_102c0001 != '\0') && (_DAT_0fec0008 < uVar7)) {
          uVar7 = (uint)_DAT_0fec0008;
        }
        if (uVar7 != 0xffffffff) {
          uVar7 = uVar7 << 1;
        }
        uVar6 = (uint)DAT_01880009;
        uVar7 = uVar7 >> 1;
        if (uVar6 != 0) {
          pbVar4 = (byte *)(_DAT_0ad40000 + 0x52);
          puVar5 = (ushort *)(_DAT_79540001 + 0x58);
          do {
            if (((int)((uint)*pbVar4 << 0x1a) < 0) && ((uint)*puVar5 << 1 < uVar7)) {
              uVar7 = (uint)*puVar5 << 1;
            }
            pbVar4 = pbVar4 + 0xe8;
            puVar5 = puVar5 + 0x3e;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        _DAT_019c0000 = uVar7 << 1;
        return;
      }
    } while (0x16 < uVar6);
  } while( true );
}
