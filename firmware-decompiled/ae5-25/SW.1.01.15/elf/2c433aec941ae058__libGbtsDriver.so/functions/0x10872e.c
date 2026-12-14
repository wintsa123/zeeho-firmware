// 功能：QCA6125 补丁 0x430ae，将对象 +0x2c0 的半字保存到 0x5788c，随后将相邻三个半字清零。
// 名称：FUN_0010872e
// 地址：0x10872e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x430ae 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010872e(int param_1)

{
  undefined2 *puVar1;

  puVar1 = _DAT_00043300;
  *_DAT_00043300 = *(undefined2 *)(param_1 + 0x2c0);
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  return;
}
