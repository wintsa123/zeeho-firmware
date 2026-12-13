// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_is_basic_rate_mix
// 地址：0x3d616
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_basic_rate_mix(byte param_1)

{
  byte *pbVar1;

  pbVar1 = (byte *)0x17f437;
  do {
    pbVar1 = pbVar1 + 1;
    if (((*pbVar1 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
  } while (pbVar1 != (byte *)0x17f43e);
  return 0;
}
