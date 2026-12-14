// 功能：实现 rtw_btcoex_SpecialPacketNotify：处理相关业务逻辑；调用 hal_btcoex_SpecialPacketNotify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_SpecialPacketNotify
// 地址：0x6050c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_SpecialPacketNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0') {
    hal_btcoex_SpecialPacketNotify();
  }
  return;
}
