// 功能：QCA6125 补丁 0x37e8c，在第二参数为零且 +0xce 的位 5 未设置时调用附加处理，清除 +0x10e 的 0x40 位后转交原函数。
// 名称：FUN_000fd50c
// 地址：0xfd50c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x37e8c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fd50c(int param_1,int param_2)

{
  if ((param_2 == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xce) << 0x1a))) {
    (*(code *)*_DAT_00038188)(param_1);
  }
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) & 0xbf;
  }
  func_0x00055c20(param_1,param_2);
  return;
}
