// 功能：功能未能确认。
// 名称：__sock_tx_timestamp
// 地址：0xc061628c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_tx_timestamp(int param_1,byte *param_2)

{
  byte bVar1;

  bVar1 = *param_2;
  if (param_1 << 0x1f < 0) {
    bVar1 = bVar1 | 1;
  }
  if (param_1 << 0x1e < 0) {
    bVar1 = bVar1 | 2;
  }
  if (param_1 << 0x17 < 0) {
    bVar1 = bVar1 | 0x40;
  }
  *param_2 = bVar1;
  return;
}
