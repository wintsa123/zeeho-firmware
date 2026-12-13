// 功能：初始化 mlme_ap_info。
// 名称：init_mlme_ap_info
// 地址：0x4ef88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_mlme_ap_info(int param_1)

{
  _rtw_spinlock_init(param_1 + 0x67c);
  return;
}
