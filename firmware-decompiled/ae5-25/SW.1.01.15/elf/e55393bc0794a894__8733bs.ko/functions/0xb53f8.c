// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_get_hw_value
// 地址：0xb53f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_get_hw_value(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1ac))();
  return -(uint)(iVar1 != 0);
}
