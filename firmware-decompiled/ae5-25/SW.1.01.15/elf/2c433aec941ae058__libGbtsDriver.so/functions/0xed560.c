// 功能：QCA6125 补丁 0x27ee0，第二参数为零时遍历 0x1bd80 的关联链表，按消息类型和位图处理各项，再转交原处理。
// 名称：FUN_000ed560
// 地址：0xed560
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27ee0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ed560(uint param_1,uint param_2,undefined1 *param_3,byte *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    return 0;
  }
  iVar5 = *(int *)(_DAT_00027fec + 4);
  iVar4 = *(int *)(iVar5 + 4);
  pbVar2 = param_4;
  if (iVar5 != iVar4) {
    uVar3 = 1 << (param_2 & 0xff);
    do {
      pbVar2 = (byte *)(iVar4 + -8);
      if ((param_1 == 0x1f) && ((*(byte *)(iVar4 + -6) & uVar3) != 0)) {
        uVar3 = (uint)*(byte *)(iVar4 + -6) & ~uVar3;
        *(char *)(iVar4 + -6) = (char)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          *pbVar2 = 0;
          *(undefined1 *)(_DAT_00028000 + 0x1a) = 0x3e;
        }
        else {
          if (7 < *(byte *)((uint)*(byte *)(iVar4 + -5) + _DAT_00027ff0)) {
            return 0;
          }
          if ((int)(uVar3 << 0x18) < 0) {
            *(undefined1 *)(iVar4 + -5) = 7;
            *param_3 = 7;
          }
        }
        return 1;
      }
      if (((*pbVar2 == param_1) && ((uVar3 & *_DAT_00027ff4) != 0)) && (7 < param_2)) {
        uVar3 = (uint)*_DAT_00027ff4 & ~uVar3;
        *_DAT_00027ff4 = (ushort)uVar3;
        if (uVar3 == 0) {
          *(undefined1 *)(iVar4 + -5) = 0;
          return 1;
        }
        if (*(byte *)(_DAT_00027ff8 + param_2) <
            *(byte *)(_DAT_00027ff8 + (uint)*(byte *)(iVar4 + -5))) {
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
    } while (iVar5 != iVar4);
  }
  uVar1 = func_0x00055614(param_1,param_2,param_3,pbVar2,param_4);
  return uVar1;
}
