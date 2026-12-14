// 功能：BW2231 内嵌 QCA 补丁 0x262f4，对八字节记录表执行二分查找，命中时取记录 +6 字节，否则返回 0xff。
// 名称：FUN_000aea68
// 地址：0xaea68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x262f4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000aea68(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_000ae696(_DAT_000263f8,param_1);
  if (uVar1 != 0xff) {
    uVar1 = (uint)*(byte *)(*_DAT_000263f8 + uVar1 * 8 + 6);
  }
  return uVar1 & 0xff;
}
