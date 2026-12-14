// 功能：QCA6125 补丁 0x2b15c，用 r3 暂存首参数，调用 0x2ab00 更新寄存器，再把 r3 送给 0x55890。
// 名称：FUN_000f07dc
// 地址：0xf07dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b15c 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000f07dc(undefined4 param_1)
{
  FUN_000f0180();
  func_0x00055890(param_1);
}
