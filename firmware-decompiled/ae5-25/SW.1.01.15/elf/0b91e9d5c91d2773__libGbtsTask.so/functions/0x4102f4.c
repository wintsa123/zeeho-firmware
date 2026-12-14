// 功能：QCA6125 补丁 0x39756，调用原处理后清除对象 +0x290 的位 3。
// 名称：FUN_004102f4
// 地址：0x4102f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x39756 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_004102f4(int param_1)

{
  func_0x00055cec();
  *(byte *)(param_1 + 0x290) = *(byte *)(param_1 + 0x290) & 0xf7;
  return;
}
