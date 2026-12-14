// 功能：将 r0 的信号编号原样转交 0x8028394 查表并尝试入队，0x802af32 为直接调用。
// 名称：FUN_0802af30
// 地址：0x802af30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802af30(uint param_1)

{
  FUN_08028394(param_1);
  return;
}
