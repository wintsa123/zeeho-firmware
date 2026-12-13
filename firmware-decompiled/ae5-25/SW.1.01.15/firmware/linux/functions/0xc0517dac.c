// 功能：功能未能确认；可见对 bio_disassociate_task、__memzero 的调用。
// 名称：bio_reset
// 地址：0xc0517dac
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_reset(int param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(param_1 + 0x10);
  bio_disassociate_task();
  __memzero(param_1,0x52);
  *(ushort *)(param_1 + 0x10) = uVar1 & 0xfc00;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return;
}
