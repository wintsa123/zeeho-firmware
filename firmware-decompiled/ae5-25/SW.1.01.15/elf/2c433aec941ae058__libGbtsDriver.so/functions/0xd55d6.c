// 功能：QCA1023 补丁 0x2223a，调用原处理后检查两个状态字段的位 6，条件满足时在共享标志字节置位掩码 4。
// 名称：FUN_000d55d6
// 地址：0xd55d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x2223a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d55d6(void)

{
  func_0x00025f98();
  if ((-1 < (int)((uint)*(ushort *)(_DAT_00022598 + 0xe) << 0x19)) &&
     (-1 < *(int *)(_DAT_0002259c + 4) << 0x19)) {
    *_DAT_000225a0 = *_DAT_000225a0 | 4;
  }
  return;
}
