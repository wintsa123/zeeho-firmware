// 功能：QCA6125 补丁 0x2a2f6，将 0x1057c 和 0x1057e 两个相邻半字清零。
// 名称：FUN_000ef976
// 地址：0xef976
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a2f6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ef976(void)

{
  undefined2 *puVar1;

  puVar1 = _DAT_0002a330;
  *_DAT_0002a330 = 0;
  puVar1[1] = 0;
  return;
}
