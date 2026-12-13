// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_set_bandwidth
// 地址：0xb83f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_bandwidth(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x44))();
  return -(uint)(iVar1 != 0);
}
