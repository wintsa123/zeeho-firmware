// 功能：QCA6125 补丁 0x3e4b0，保存共享记录 +8 的值，满足模式和计数条件时临时清空相关字段，原处理完成后恢复。
// 名称：FUN_00103b30
// 地址：0x103b30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e4b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103b30(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = _DAT_0003e7bc;
  bVar1 = *(byte *)(_DAT_0003e7bc + 6);
  uVar2 = *(undefined1 *)(_DAT_0003e7bc + 8);
  if (((int)((uint)bVar1 << 0x1c) < 0) &&
     (*(ushort *)(_DAT_0003e7c0 + 0x14) <= *(ushort *)(_DAT_0003e7bc + 0x12))) {
    *(undefined1 *)(_DAT_0003e7c8 + 8) = *(undefined1 *)(_DAT_0003e7c4 + 0x17);
  }
  iVar4 = _DAT_0003e7d8;
  if ((((bVar1 & 7) >> 2 != 1 || *_DAT_0003e7cc != '\0') ||
      (*(int *)(_DAT_0003e7d0 + 0x34) << 8 < 0)) || (*(char *)(_DAT_0003e7d4 + 0x18) != '\0')) {
    *(undefined1 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar4 + 0x1e) = 0;
  }
  func_0x00055ef0();
  *(undefined1 *)(iVar3 + 8) = uVar2;
  return;
}
