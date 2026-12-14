// 功能：QCA1023 补丁 0x1adb0，把输入 +8 交给两处上下文，写入长度和掩码后的标志，切换寄存器位后提交暂存缓冲。
// 名称：FUN_000ce14c
// 地址：0xce14c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1adb0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ce14c(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  *(undefined4 *)(_DAT_0001af54 + 0x20) = 0xfe;
  iVar2 = _DAT_0001af58;
  *(undefined4 *)(_DAT_0001af58 + 0x20) = 4;
  *(undefined4 *)(iVar2 + 0x20) = 0xfb;
  piVar1 = _DAT_0001af30;
  func_0x00025998(*_DAT_0001af30 + 0x11,param_1 + 8,0xfb,param_4,param_4);
  func_0x00025998(*piVar1 + 0x21,param_1 + 8);
  iVar2 = *piVar1;
  *(undefined1 *)(iVar2 + 0x2e) = 0;
  *(char *)(iVar2 + 0x2f) = (char)param_3;
  *(byte *)(iVar2 + 0x32) = param_2 & 0xe3;
  *(undefined4 *)(_DAT_0001af5c + 8) = 0;
  (*(code *)*_DAT_0001af60)();
  *_DAT_0001af38 = *_DAT_0001af38 & 0xffffcfff;
  *_DAT_0001af34 = *_DAT_0001af34 | 0x400;
  *(short *)(_DAT_0001af70 + 8) = *(short *)(_DAT_0001af70 + 8) + 4;
  FUN_000cdf40(_DAT_0001af74,param_3);
  return;
}
