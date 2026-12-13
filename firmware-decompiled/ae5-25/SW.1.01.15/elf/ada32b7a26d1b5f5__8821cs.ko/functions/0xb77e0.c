// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_write8
// 地址：0xb77e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_write8(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xcdc) + 0x128) + 0xcc))();
  return -(uint)(iVar1 != 0);
}
