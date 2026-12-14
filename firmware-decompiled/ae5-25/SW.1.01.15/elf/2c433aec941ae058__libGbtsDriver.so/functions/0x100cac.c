// 功能：QCA6125 补丁 0x3b62c，经 0x1391c 取得计数，将其低 28 位中的最高位连同两个输入交给 0x14bd4 槽。
// 名称：FUN_00100cac
// 地址：0x100cac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b62c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cac(undefined2 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];

  uVar1 = (*(code *)*_DAT_0003b700)(*(undefined4 *)(_DAT_0003b6fc + 0x10));
  (*(code *)*_DAT_0003b720)(uVar1,param_1,param_2,(uVar1 & 0xfffffff) >> 0x1b,auStack_10,0);
  return;
}
