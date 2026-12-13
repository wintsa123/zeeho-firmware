// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_write32
// 地址：0xb7818
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_write32(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xcdc) + 0x128) + 0xdc))();
  return -(uint)(iVar1 != 0);
}
