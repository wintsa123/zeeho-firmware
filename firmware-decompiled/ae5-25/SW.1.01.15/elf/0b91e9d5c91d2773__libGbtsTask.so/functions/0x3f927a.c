// 功能：QCA6125 补丁 0x226dc，取基础计数，参数非零时再加上 0x2a060 的结果，该值在双路标志有效时减半。
// 名称：FUN_003f927a
// 地址：0x3f927a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x226dc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003f927a(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00400bf8();
  if (param_1 != 0) {
    uVar2 = FUN_00400bfe();
    if (*(char *)(_DAT_00022778 + 0xc) != '\0') {
      uVar2 = uVar2 >> 1;
    }
    iVar1 = uVar2 + iVar1;
  }
  return iVar1;
}
