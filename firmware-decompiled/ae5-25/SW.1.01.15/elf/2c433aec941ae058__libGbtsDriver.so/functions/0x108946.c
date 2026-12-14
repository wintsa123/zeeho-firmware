// 功能：QCA6125 补丁 0x432c6，将 +0x105 的值限制在 0x10250 指定的上限内，再缓存 +0x2c0 的半字并清理三个计数。
// 名称：FUN_00108946
// 地址：0x108946
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x432c6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108946(int param_1)

{
  undefined2 *puVar1;

  if (*_DAT_00043314 < *(byte *)(param_1 + 0x105)) {
    *(byte *)(param_1 + 0x105) = *_DAT_00043314;
  }
  puVar1 = _DAT_00043300;
  *_DAT_00043300 = *(undefined2 *)(param_1 + 0x2c0);
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  return;
}
