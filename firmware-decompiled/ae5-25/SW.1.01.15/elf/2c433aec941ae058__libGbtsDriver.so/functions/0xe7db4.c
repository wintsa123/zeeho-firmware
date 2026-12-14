// 功能：QCA6125 补丁 0x22734，依次写入 11 个 Thumb 回调指针，包括 0x13c74 的 0x213c5 与 0x13c68 的 0x2210f。
// 名称：FUN_000e7db4
// 地址：0xe7db4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x22734 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7db4(void)

{
  *_DAT_00022788 = _DAT_00022784;
  *_DAT_00022790 = _DAT_0002278c;
  *_DAT_00022798 = _DAT_00022794;
  *_DAT_000227a0 = _DAT_0002279c;
  *_DAT_000227a8 = _DAT_000227a4;
  *_DAT_000227b0 = _DAT_000227ac;
  *_DAT_000227b8 = _DAT_000227b4;
  *_DAT_00022780 = _DAT_000227bc;
  *_DAT_000227c4 = _DAT_000227c0;
  *_DAT_000227cc = _DAT_000227c8;
  *_DAT_000227d4 = _DAT_000227d0;
  return;
}
