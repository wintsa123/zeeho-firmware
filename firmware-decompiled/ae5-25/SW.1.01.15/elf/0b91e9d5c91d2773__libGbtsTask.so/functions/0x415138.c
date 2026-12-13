// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00415138
// 地址：0x415138
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415138(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint local_1c;

  thunk_EXT_FUN_b4031000();
  local_1c = 0;
  if (DAT_0bf40000 != 0) {
    do {
      iVar1 = *(int *)(&DAT_0a400000 + local_1c * 4);
      if (((((_DAT_0a400000 == 0) || (_DAT_0a400000 != iVar1)) &&
           (-1 < (int)((uint)*(byte *)(iVar1 + 0x10c) << 0x1b))) &&
          ((*(char *)(*(int *)(iVar1 + 0x164) + 0x1d) == '\0' &&
           ((int)((uint)*(byte *)(iVar1 + 0x325) << 0x1c) < 0)))) &&
         (iVar2 = (*_DAT_3a2c0001)(), (int)((uint)*(byte *)(iVar2 + 5) << 0x1c) < 0)) {
        iVar2 = (*_DAT_827c0001)(*(undefined1 *)(iVar1 + 0x220),*(undefined2 *)(iVar1 + 0x222),
                                 *(undefined2 *)(iVar1 + 0x224));
        if (iVar2 << 0x1a < 0) {
          if ((*(char *)(iVar1 + 0xce) == 'J') || (*(char *)(iVar1 + 0xce) == 'K')) {
            bVar3 = 0;
            uVar7 = 0;
            do {
              cVar5 = '\0';
              cVar6 = '\x04';
              uVar4 = 0;
              do {
                if (((*(uint *)(&DAT_827c0001 + uVar7 * 4) ^ *(uint *)(&DAT_d43c0005 + uVar7 * 4)) &
                    1 << (uVar4 & 0xff)) != 0) {
                  bVar3 = bVar3 + 1;
                }
                if (((*(uint *)(&DAT_827c0001 + uVar7 * 4) ^ *(uint *)(&DAT_d43c0005 + uVar7 * 4)) &
                    1 << (uVar4 + 1 & 0xff)) != 0) {
                  cVar5 = cVar5 + '\x01';
                }
                uVar4 = uVar4 + 2;
                cVar6 = cVar6 + -1;
              } while (cVar6 != '\0');
              bVar3 = bVar3 + cVar5;
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar7 < 3);
            if (bVar3 < 5) goto LAB_0041522e;
          }
          (*_DAT_ffff0001)(iVar1,1);
        }
        else {
          (*_DAT_ffff0001)(iVar1,1);
        }
      }
LAB_0041522e:
      local_1c = local_1c + 1 & 0xff;
    } while (local_1c < DAT_0bf40000);
  }
  thunk_EXT_FUN_b4031000();
  return;
}
