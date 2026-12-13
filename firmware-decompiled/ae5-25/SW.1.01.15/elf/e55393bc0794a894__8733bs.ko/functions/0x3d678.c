// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_is_basic_rate_cck
// 地址：0x3d678
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_basic_rate_cck(byte param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &_LANCHOR0;
  do {
    pbVar1 = pbVar2 + 1;
    if (((*pbVar2 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != &DAT_0017782c);
  return 0;
}
