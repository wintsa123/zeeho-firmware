// 功能：QCA1023 补丁 0x24174，调用原处理并清除位图，初始化表计数、容量和默认长度 0x1b、0x148。
// 名称：FUN_000d7510
// 地址：0xd7510
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x24174 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d7510(void)

{
  int iVar1;

  func_0x000260e8();
  FUN_000d7420(0,_DAT_0002440c);
  *(undefined1 *)(_DAT_00024410 + 8) = 0;
  *(undefined4 *)(_DAT_000243e4 + 8) = 0xffffffff;
  iVar1 = _DAT_00024414;
  *(undefined1 *)(_DAT_00024414 + 5) = 0;
  *(undefined1 *)(iVar1 + 4) = 0x40;
  *_DAT_00024418 = 0x1b;
  *_DAT_0002441c = 0x148;
  return;
}
