// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：rtw_p2p_is_channel_list_ok
// 地址：0x5aa8a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_p2p_is_channel_list_ok(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;

  if (param_3 == 0) {
    return 0;
  }
  pbVar2 = param_2;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != param_2 + param_3);
  return 0;
}
