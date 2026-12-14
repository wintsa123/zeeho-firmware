// 功能：实现 rtw_unregister_rx_alive：清理、释放相关资源或注销对象；调用 _rtw_down_sema、_rtw_up_sema，读写参数对象字段。
// 名称：rtw_unregister_rx_alive
// 地址：0x44434
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_unregister_rx_alive(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  *(uint *)(iVar1 + 0xb98) = *(uint *)(iVar1 + 0xb98) & 0xfffffffd;
  _rtw_up_sema(iVar1 + 0xb74);
  return;
}
