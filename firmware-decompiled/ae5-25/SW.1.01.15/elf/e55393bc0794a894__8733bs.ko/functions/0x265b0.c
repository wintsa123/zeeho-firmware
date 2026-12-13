// 功能：功能未能确认。
// 名称：action_public_str
// 地址：0x265b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined * action_public_str(uint param_1)

{
  if (0x21 < param_1) {
    param_1 = 0x22;
  }
  return (&PTR_s_ACT_PUB_BSSCOEXIST_0011afec)[param_1];
}
