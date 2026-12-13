// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fea7e
// 地址：0x3fea7e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003fea7e(uint param_1,uint param_2,undefined1 *param_3,byte *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 0) {
    return 0;
  }
  iVar4 = *(int *)(_DAT_bd800004 + 4);
  pbVar2 = param_4;
  if (_DAT_bd800004 != iVar4) {
    uVar3 = 1 << (param_2 & 0xff);
    do {
      pbVar2 = (byte *)(iVar4 + -8);
      if ((param_1 == 0x1f) && ((*(byte *)(iVar4 + -6) & uVar3) != 0)) {
        uVar3 = (uint)*(byte *)(iVar4 + -6) & ~uVar3;
        *(char *)(iVar4 + -6) = (char)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          *pbVar2 = 0;
          DAT_7e39001b = 0x3e;
        }
        else {
          if (7 < *(byte *)(*(byte *)(iVar4 + -5) + 0xbd880001)) {
            return 0;
          }
          if ((int)(uVar3 << 0x18) < 0) {
            *(undefined1 *)(iVar4 + -5) = 7;
            *param_3 = 7;
          }
        }
        return 1;
      }
      if (((*pbVar2 == param_1) && ((uVar3 & _DAT_7c140005) != 0)) && (7 < param_2)) {
        uVar3 = (uint)_DAT_7c140005 & ~uVar3;
        _DAT_73400001 = (undefined2)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          return 1;
        }
        if ((byte)(&DAT_b6000005)[param_2] < (byte)(&DAT_b6000005)[*(byte *)(iVar4 + -5)]) {
          return 0;
        }
        if ((int)(uVar3 << 0x17) < 0) {
          *(undefined1 *)(iVar4 + -5) = 8;
          *param_3 = 8;
          return 1;
        }
        return 1;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (_DAT_bd800004 != iVar4);
  }
  uVar1 = thunk_EXT_FUN_b4031004(param_1,param_2,param_3,pbVar2,param_4);
  return uVar1;
}
