// 功能：QCA6125 补丁 0x3e486，比较调用前后的 +0xa5 值，变化且 +0x10c 的位 4 已置时将 +0x79 设为 0xff。
// 名称：FUN_00103b06
// 地址：0x103b06
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e486 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_00103b06(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0xa5);
  func_0x00055ee4();
  if ((*(char *)(param_1 + 0xa5) != cVar1) && ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0))
  {
    *(undefined1 *)(param_1 + 0x79) = 0xff;
  }
  return;
}
