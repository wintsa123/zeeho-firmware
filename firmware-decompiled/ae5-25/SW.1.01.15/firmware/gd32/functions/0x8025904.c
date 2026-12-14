// 功能：设置指定存储块的就绪标志，由 0x8032bd8 按读取结果调用。
// 名称：FUN_08025904
// 地址：0x8025904
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025904(int param_1,undefined1 param_2)

{
  (&DAT_20005744)[param_1] = param_2;
  return;
}
