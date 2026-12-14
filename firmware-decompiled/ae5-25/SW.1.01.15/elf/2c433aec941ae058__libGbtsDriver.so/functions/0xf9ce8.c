// 功能：QCA6125 补丁 0x34668，将配置低两位的 1、2 和其他值分别映射为下标 2、1、0，再查 0x56f4c 表返回。
// 名称：FUN_000f9ce8
// 地址：0xf9ce8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x34668 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000f9ce8(void)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(_DAT_00034a2c + 0x1d) & 3;
  if (bVar1 == 1) {
    iVar2 = 2;
  }
  else if (bVar1 == 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return *(undefined1 *)(_DAT_00034a30 + iVar2);
}
