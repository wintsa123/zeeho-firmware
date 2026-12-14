// 功能：计算时间轮定时器应落入的层级与桶索引，处理到期差过大导致的级联溢出
// 名称：calc_wheel_index
// 地址：0xc0443e94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint calc_wheel_index(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 - param_2;
  if (uVar1 < 0x3f) {
    return param_1 + 1 & 0x3f;
  }
  if (uVar1 < 0x1f8) {
    return ((param_1 + 8 & 0x1ff) >> 3) + 0x40;
  }
  if (uVar1 < 0xfc0) {
    return ((param_1 + 0x40 & 0xfff) >> 6) + 0x80;
  }
  if (uVar1 < 0x7e00) {
    return ((param_1 + 0x200 & 0x7fff) >> 9) + 0xc0;
  }
  if (uVar1 < 0x3f000) {
    return ((param_1 + 0x1000 & 0x3ffff) >> 0xc) + 0x100;
  }
  if (uVar1 < 0x1f8000) {
    return ((param_1 + 0x8000 & 0x1fffff) >> 0xf) + 0x140;
  }
  if (uVar1 < 0xfc0000) {
    return ((param_1 + 0x40000 & 0xffffff) >> 0x12) + 0x180;
  }
  if ((int)uVar1 < 0) {
    return param_2 & 0x3f;
  }
  if (param_1 < 0x7e00000) {
    uVar1 = (param_1 + 0x200000 >> 0x15) + 0x1c0;
  }
  else {
    uVar1 = 0x1ff;
  }
  return uVar1;
}
