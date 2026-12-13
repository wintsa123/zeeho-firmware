// 功能：功能未能确认。
// 名称：FUN_000144a8
// 地址：0x144a8
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_000144a8(uint param_1)

{
  DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((DAT_000d2a2c ^ param_1) & 0xff) * 4) ^ DAT_000d2a2c >> 8
  ;
  DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
  DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                 DAT_000d2a34 >> 8;
  return;
}
