// 功能：QCA6125 补丁 0x2b15c，用 r3 暂存首参数，调用 0x2ab00 更新寄存器，再把 r3 送给 0x55890。
// 名称：FUN_00401cfa
// 地址：0x401cfa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b15c 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_00401cfa(undefined4 param_1)
{
  FUN_0040169e();
  func_0x00055890(param_1);
}
