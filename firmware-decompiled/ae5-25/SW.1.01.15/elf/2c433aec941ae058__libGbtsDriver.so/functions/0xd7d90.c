// 功能：QCA1023 补丁 0x249f4，对八字节记录表执行二分查找，命中时取记录 +6 字节，否则返回 0xff。
// 名称：FUN_000d7d90
// 地址：0xd7d90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x249f4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000d7d90(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_000d79b2(_DAT_00024ad8,param_1);
  if (uVar1 != 0xff) {
    uVar1 = (uint)*(byte *)(*_DAT_00024ad8 + uVar1 * 8 + 6);
  }
  return uVar1 & 0xff;
}
