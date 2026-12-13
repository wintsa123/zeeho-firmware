// 功能：功能未能确认；涉及时钟控制寄存器，写入控制字 0x40021004、0x4002102c；可见语句 _DAT_4002102c = _DAT_4002102c | 0x20000000。
// 名称：FUN_0801267c
// 地址：0x801267c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801267c(uint param_1)

{
  _DAT_40021004 = _DAT_40021004 & 0xefff3fff;
  _DAT_4002102c = _DAT_4002102c & 0xdfffffff;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    _DAT_40021004 = _DAT_40021004 | param_1 << 0xe;
    break;
  case 5:
  case 7:
    _DAT_40021004 = _DAT_40021004 | (param_1 & 0x3fffb) << 0xe | 0x10000000;
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    _DAT_40021004 = _DAT_40021004 | (param_1 & 0x3fff3) << 0xe;
    _DAT_4002102c = _DAT_4002102c | 0x20000000;
  }
  return;
}
