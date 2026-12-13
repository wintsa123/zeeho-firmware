// 功能：读取 highest_rate_idx。
// 名称：get_highest_rate_idx
// 地址：0x401f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint get_highest_rate_idx(uint param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    return 0x3f;
  }
  uVar1 = 0x3e;
  do {
    if (((param_1 >> (uVar1 & 0xff) | param_2 << (0x20 - uVar1 & 0xff) |
         param_2 >> (uVar1 - 0x20 & 0xff)) & 1) != 0) {
      return uVar1 & 0xff;
    }
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0xffffffff);
  return 0;
}
