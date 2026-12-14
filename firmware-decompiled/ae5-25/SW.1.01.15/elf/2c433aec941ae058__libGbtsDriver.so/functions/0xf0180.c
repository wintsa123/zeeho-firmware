// 功能：QCA6125 补丁 0x2ab00，当 0x57330 标志非零时设置相邻状态字节，并向 0x404500fc、0x403ff010 等寄存器写入配置。
// 名称：FUN_000f0180
// 地址：0xf0180
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ab00 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f0180(void)

{
  int iVar1;

  if (*_DAT_0002aefc != '\0') {
    *_DAT_0002af00 = 1;
    *(undefined4 *)(_DAT_0002af04 + 0x3c) = 1;
    iVar1 = _DAT_0002af0c;
    *(undefined4 *)(_DAT_0002af0c + 0x10) = *_DAT_0002af08;
    *(undefined4 *)(iVar1 + 8) = 2;
    *(undefined4 *)(_DAT_0002af10 + 4) = 2;
  }
  return;
}
