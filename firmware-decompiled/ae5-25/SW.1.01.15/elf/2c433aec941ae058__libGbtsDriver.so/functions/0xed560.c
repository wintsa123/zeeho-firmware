// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed560
// 地址：0xed560
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ed560(uint param_1,uint param_2,undefined1 *param_3,byte *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 0) {
                    /* WARNING: Read-only address (ram,0x000172aa) is written */
    uRam000172aa = 100;
    return 0;
  }
  pbVar2 = param_4;
  if (_DAT_4b3add13 != 0x4b3add0f) {
    uVar3 = 1 << (param_2 & 0xff);
    iVar4 = _DAT_4b3add13;
    do {
      pbVar2 = (byte *)(iVar4 + -8);
      if ((param_1 == 0x1f) && ((*(byte *)(iVar4 + -6) & uVar3) != 0)) {
        uVar3 = (uint)*(byte *)(iVar4 + -6) & ~uVar3;
        *(char *)(iVar4 + -6) = (char)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          *pbVar2 = 0;
                    /* WARNING: Read-only address (ram,0x000172aa) is written */
          uRam000172aa = 0x3e;
        }
        else {
          if (7 < *(byte *)(*(byte *)(iVar4 + -5) + 0x1bd88)) {
            return 0;
          }
          if ((int)(uVar3 << 0x18) < 0) {
            *(undefined1 *)(iVar4 + -5) = 7;
            *param_3 = 7;
          }
        }
                    /* WARNING: Read-only address (ram,0x000172aa) is written */
        return 1;
      }
      if (((*pbVar2 == param_1) && ((uVar3 & DAT_00057340) != 0)) && (7 < param_2)) {
        uVar3 = (uint)DAT_00057340 & ~uVar3;
        DAT_00057340 = (ushort)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          return 1;
        }
        if ((byte)(&DAT_00057c14)[param_2] < (byte)(&DAT_00057c14)[*(byte *)(iVar4 + -5)]) {
          uRam000172aa = 100;
          return 0;
        }
        if ((int)(uVar3 << 0x17) < 0) {
          *(undefined1 *)(iVar4 + -5) = 8;
          *param_3 = 8;
          return 1;
        }
        uRam000172aa = 100;
        return 1;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x4b3add0f);
  }
  uVar1 = thunk_EXT_FUN_10049f1a(param_1,param_2,param_3,pbVar2,param_4);
  return uVar1;
}
