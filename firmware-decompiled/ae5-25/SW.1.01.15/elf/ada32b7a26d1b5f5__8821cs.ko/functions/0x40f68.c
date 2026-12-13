// 功能：将调用转交给 _rtw_get_bcn_keys。
// 名称：rtw_get_bcn_keys_from_bss
// 地址：0x40f68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_bcn_keys_from_bss(int param_1,undefined4 param_2)

{
  _rtw_get_bcn_keys(param_1 + 0x96,*(int *)(param_1 + 0x88) + -10,*(uint *)(param_1 + 0x68) & 0xff,0
                    ,param_2);
  return;
}
