// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：bio_init
// 地址：0xc0516c30
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_init(int param_1)

{
  __memzero(param_1,0x60);
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  return;
}
