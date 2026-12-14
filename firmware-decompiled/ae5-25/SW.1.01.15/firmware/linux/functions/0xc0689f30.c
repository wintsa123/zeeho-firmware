// 功能：按地址族解码xfrm会话：查afinfo数组并按family调用对应decode_session回调，不支持family返回-EAFNOSUPPORT。
// 名称：__xfrm_decode_session
// 地址：0xc0689f30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__xfrm_decode_session(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4)

{
  if (0x2a < param_3) {
    return 0xffffff9f;
  }
  if (*(int *)(&DAT_c0802f08 + (uint)param_3 * 4) == 0) {
    return 0xffffff9f;
  }
  (**(code **)(*(int *)(&DAT_c0802f08 + (uint)param_3 * 4) + 0x14))(param_1,param_2,param_4);
  return 0;
}
