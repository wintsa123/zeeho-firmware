// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_download_rsvd_page
// 地址：0xb7604
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_download_rsvd_page(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1c0))();
  return -(uint)(iVar1 != 0);
}
