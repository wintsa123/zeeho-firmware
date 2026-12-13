// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00104faa
// 地址：0x104faa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010502c) */
/* WARNING: Removing unreachable block (ram,0x00105056) */
/* WARNING: Removing unreachable block (ram,0x00105080) */

void FUN_00104faa(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_40;
  char local_24 [8];
  undefined *local_1c;

  local_1c = &DAT_00111206;
  uVar5 = 0;
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  do {
    local_24[uVar5 + 4] = -1;
    cVar7 = -0x7f;
    uVar2 = 0;
    do {
      if (*(char *)(param_1 + uVar2 * 4) != '\0') {
        cVar1 = *(char *)(uVar2 * 4 + param_1 + 3);
        if ((cVar7 < cVar1) && (local_24[uVar2] == '\0')) {
          local_24[uVar5 + 4] = (char)uVar2;
          cVar7 = cVar1;
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 3);
    if ((byte)local_24[uVar5 + 4] != 0xff) {
      local_24[(byte)local_24[uVar5 + 4]] = '\x01';
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 3);
  uRam0001d690 = 0x3078;
                    /* WARNING: Read-only address (ram,0x0001d690) is written */
                    /* WARNING: Read-only address (ram,0x0001d68e) is written */
                    /* WARNING: Read-only address (ram,0x0001d68e) is written */
                    /* WARNING: Read-only address (ram,0x0001d690) is written */
  uRam0001d68e = 0x5d;
  uRam0001d696 = 0x1400;
                    /* WARNING: Read-only address (ram,0x0001d696) is written */
                    /* WARNING: Read-only address (ram,0x0001d694) is written */
  uRam0001d694 = 9;
  uRam0001d69c = 0xe3f8;
                    /* WARNING: Read-only address (ram,0x0001d69c) is written */
                    /* WARNING: Read-only address (ram,0x0001d69a) is written */
  uRam0001d69a = 0xaa;
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_40 = 0;
  do {
    if ((byte)local_24[local_40 + 4] < 3) {
      uVar5 = 0;
      iVar3 = (uint)(byte)local_24[local_40 + 4] * 4 + param_1;
      do {
        iVar11 = uVar5 * 6;
        if (*(short *)(iVar11 + 0x1d690) != 0) {
          uVar2 = (uint)*(byte *)(iVar11 + 0x1d68c);
          uVar8 = (uint)*(byte *)(iVar3 + 2);
          if (uVar2 < uVar8) {
            bVar4 = *(byte *)(iVar11 + 0x1d68d);
            uVar6 = (uint)bVar4;
            uVar9 = (uint)*(byte *)(iVar3 + 1);
            if (uVar9 < uVar6) {
              iVar10 = uVar6 - uVar2;
              if ((int)((uVar8 - uVar9) + 1) < iVar10 + 1) {
                iVar10 = uVar8 - uVar9;
              }
              if (uVar6 <= uVar8) {
                uVar8 = uVar6;
              }
              if (uVar2 <= uVar9) {
                uVar2 = uVar9;
              }
              uVar2 = thunk_EXT_FUN_100b854e(((uVar8 - uVar2) + 1 & 0xff) * 100,iVar10 + 1U & 0xff);
              if (0x3c < uVar2) {
                if (*(byte *)(iVar3 + 2) + 2 < (uint)*(byte *)(uVar5 * 6 + 0x1d68d)) {
                  *(byte *)(iVar11 + 0x1d68d) = bVar4 - 1;
                }
                if ((2 < *(byte *)(iVar3 + 1)) &&
                   ((int)(uint)*(byte *)(iVar11 + 0x1d68c) < (int)(*(byte *)(iVar3 + 1) - 2))) {
                  *(byte *)(iVar11 + 0x1d68c) = *(byte *)(iVar11 + 0x1d68c) + 1;
                }
                *(undefined2 *)(iVar11 + 0x1d690) = 5;
                *(undefined1 *)(iVar11 + 0x1d68e) = *(undefined1 *)(iVar3 + 3);
                bVar4 = *(byte *)(iVar11 + 0x1d68c);
                if (*(byte *)(iVar3 + 1) < *(byte *)(iVar11 + 0x1d68c)) {
                  bVar4 = *(byte *)(iVar3 + 1);
                }
                *(byte *)(iVar11 + 0x1d68c) = bVar4;
                bVar4 = *(byte *)(iVar11 + 0x1d68d);
                if (*(byte *)(iVar11 + 0x1d68d) <= *(byte *)(iVar3 + 2)) {
                  bVar4 = *(byte *)(iVar3 + 2);
                }
                *(byte *)(iVar11 + 0x1d68d) = bVar4;
                local_24[uVar5] = '\x01';
                if (uVar5 != 0xff) goto LAB_001051cc;
                break;
              }
            }
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 3);
      uVar5 = (*(code *)0x74696e49)((int)*(char *)(iVar3 + 3));
      if (uVar5 < 3) {
        iVar11 = uVar5 * 6;
        *(undefined2 *)(iVar11 + 0x1d690) = 5;
        *(undefined1 *)(iVar11 + 0x1d68e) = *(undefined1 *)(iVar3 + 3);
        *(undefined1 *)(iVar11 + 0x1d68c) = *(undefined1 *)(iVar3 + 1);
        *(undefined1 *)(iVar11 + 0x1d68d) = *(undefined1 *)(iVar3 + 2);
        local_24[uVar5] = '\x01';
      }
    }
LAB_001051cc:
    local_40 = local_40 + 1 & 0xff;
    if (2 < local_40) {
      if (local_24[0] == '\0') {
                    /* WARNING: Read-only address (ram,0x0001d68d) is written */
        uRam0001d68d = 0xf7;
                    /* WARNING: Read-only address (ram,0x0001d68c) is written */
        uRam0001d68c = 0xe0;
      }
      if (local_24[1] == '\0') {
                    /* WARNING: Read-only address (ram,0x0001d693) is written */
        uRam0001d693 = 0xf6;
                    /* WARNING: Read-only address (ram,0x0001d692) is written */
        uRam0001d692 = 0xfa;
      }
      if (local_24[2] == '\0') {
                    /* WARNING: Read-only address (ram,0x0001d699) is written */
        uRam0001d699 = 0xef;
                    /* WARNING: Read-only address (ram,0x0001d698) is written */
        uRam0001d698 = 0x41;
      }
      if (local_1c != &DAT_00111206) {
        thunk_EXT_FUN_10000fc2();
      }
      return;
    }
  } while( true );
}
