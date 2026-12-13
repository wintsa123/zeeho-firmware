// 功能：读取 monotonic_coarse64。
// 名称：get_monotonic_coarse64
// 地址：0xc04492d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * get_monotonic_coarse64(uint *param_1)

{
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  uStack_30 = _DAT_c0840968;
  uStack_2c = _DAT_c084096c;
  uStack_28 = _DAT_c0840928 >> (_DAT_c0840924 & 0xff) |
              _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff) |
              _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
  set_normalized_timespec64
            (&uStack_30,_DAT_c084096c,_DAT_c0840978 + _DAT_c0840968,
             _DAT_c084096c + _DAT_c084097c + (uint)CARRY4(_DAT_c0840978,_DAT_c0840968),
             _DAT_c0840980 + uStack_28,(int)(_DAT_c0840980 + uStack_28) >> 0x1f);
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}
