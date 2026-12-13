// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf8c 处的操作。
// 名称：rtw_iface_enable_tsf_update
// 地址：0x965d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_enable_tsf_update
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  *(undefined4 *)(param_1 + 0xf8c) = 0;
  bVar1 = *(byte *)(param_1 + 0xf89) | 1;
  *(byte *)(param_1 + 0xf89) = bVar1;
  FUN_000944b0(param_1,1,bVar1,param_4,param_4);
  return;
}
