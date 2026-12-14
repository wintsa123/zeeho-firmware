// 功能：将第二个参数偏移 7 的计数递增后保留低四位，返回 1。
// 名称：FUN_0803936a
// 地址：0x803936a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803936a(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 7) = *(char *)(param_2 + 7) + 1U & 0xf;
  return 1;
}
