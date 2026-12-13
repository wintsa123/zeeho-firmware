// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114e5e
// 地址：0x114e5e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00114e5e(void)

{
  uint uVar1;

  uVar1 = (uint)*(ushort *)(_DAT_00000618 + 0x16);
  if (((uVar1 - 6 < 0xc7b) && (uVar1 <= (uint)*(ushort *)(_DAT_00000618 + 0x1a) << 3)) &&
     ((int)(uVar1 * (*(ushort *)(_DAT_00000618 + 0x18) + 1)) <=
      (int)((uint)*(ushort *)(_DAT_00000618 + 0x1a) * 4))) {
    return 1;
  }
  return 0;
}
