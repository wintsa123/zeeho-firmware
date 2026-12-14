// 功能：QCA6125 补丁 0x226dc，取基础计数，参数非零时再加上 0x2a060 的结果，该值在双路标志有效时减半。
// 名称：FUN_000e7d5c
// 地址：0xe7d5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x226dc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e7d5c(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000ef6da();
  if (param_1 != 0) {
    uVar2 = FUN_000ef6e0();
    if (*(char *)(_DAT_00022778 + 0xc) != '\0') {
      uVar2 = uVar2 >> 1;
    }
    iVar1 = uVar2 + iVar1;
  }
  return iVar1;
}
