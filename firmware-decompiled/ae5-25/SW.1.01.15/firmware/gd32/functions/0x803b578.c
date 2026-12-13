// 功能：拉低片选后依次发送寄存器地址和待写字节，再释放片选。
// 名称：FUN_0803b578
// 地址：0x803b578
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b578(uint param_1,undefined4 param_2)

{
  FUN_0801212c(0x40010c00,0x1000);
  FUN_0803b434((param_1 & 0x3f) << 1);
  FUN_0803b434(param_2);
  FUN_08012128(0x40010c00,0x1000);
  return;
}
