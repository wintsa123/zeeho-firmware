// 功能：功能未能确认。
// 名称：FUN_000334b8
// 地址：0x334b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000334b8(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  return 0;
}
