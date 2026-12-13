// 功能：按索引更新全局配置状态标志表中的一个字节。
// 名称：FUN_08026e38
// 地址：0x8026e38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026e38(int param_1,undefined1 param_2)

{
  (&DAT_20005734)[param_1] = param_2;
  return;
}
