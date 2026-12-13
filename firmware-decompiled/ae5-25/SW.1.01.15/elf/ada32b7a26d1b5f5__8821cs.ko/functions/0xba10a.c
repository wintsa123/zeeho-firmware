// 功能：将调用转交给 FUN_000b66f6。
// 名称：rtw_halmac_bt_wake_cfg
// 地址：0xba10a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_bt_wake_cfg
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000b66f6(param_1,0x12,param_2,param_4,param_4);
  return;
}
