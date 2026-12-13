// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00103c1a
// 地址：0x103c1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103c1a(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint local_1c;

  thunk_EXT_FUN_1001b0ea();
  local_1c = 0;
  if (DAT_00000163 != 0) {
    do {
      iVar1 = *(int *)(local_1c * 4 + 0xbf4);
      if (((((_DAT_00000a40 == 0) || (_DAT_00000a40 != iVar1)) &&
           (-1 < (int)((uint)*(byte *)(iVar1 + 0x10c) << 0x1b))) &&
          ((*(char *)(*(int *)(iVar1 + 0x164) + 0x1d) == '\0' &&
           ((int)((uint)*(byte *)(iVar1 + 0x325) << 0x1c) < 0)))) &&
         (iVar2 = (*(code *)0x6e6f6354)(), (int)((uint)*(byte *)(iVar2 + 5) << 0x1c) < 0)) {
        iVar2 = (*(code *)&SUB_72640074)
                          (*(undefined1 *)(iVar1 + 0x220),*(undefined2 *)(iVar1 + 0x222),
                           *(undefined2 *)(iVar1 + 0x224));
        if (iVar2 << 0x1a < 0) {
          if ((*(char *)(iVar1 + 0xce) == 'J') || (*(char *)(iVar1 + 0xce) == 'K')) {
            bVar4 = 0;
            uVar8 = 0;
            do {
              cVar6 = '\0';
              cVar7 = '\x04';
              uVar5 = 0;
              uVar3 = (&DAT_0005827c)[uVar8] ^ *(uint *)(uVar8 * 4 + 0x1d43c);
              do {
                if ((uVar3 & 1 << (uVar5 & 0xff)) != 0) {
                  bVar4 = bVar4 + 1;
                }
                if ((uVar3 & 1 << (uVar5 + 1 & 0xff)) != 0) {
                  cVar6 = cVar6 + '\x01';
                }
                uVar5 = uVar5 + 2;
                cVar7 = cVar7 + -1;
              } while (cVar7 != '\0');
              bVar4 = bVar4 + cVar6;
              uVar8 = uVar8 + 1 & 0xff;
            } while (uVar8 < 3);
            if (bVar4 < 5) goto LAB_00103d10;
          }
          (*(code *)0x73430065)(iVar1,1);
          DAT_00058284 = 0x1a54f8df;
          DAT_00058280 = 0x5dbae9e4;
          DAT_0005827c = 0xf7f94628;
        }
        else {
          (*(code *)0x73430065)(iVar1,1);
        }
      }
LAB_00103d10:
      local_1c = local_1c + 1 & 0xff;
    } while (local_1c < DAT_00000163);
  }
  thunk_EXT_FUN_1001b182();
  return;
}
