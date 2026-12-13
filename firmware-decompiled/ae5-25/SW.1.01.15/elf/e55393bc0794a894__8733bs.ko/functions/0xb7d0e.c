// 功能：功能未能确认；检查条件 param_2 < 8。
// 名称：rtw_halmac_get_tx_queue_page_num
// 地址：0xb7d0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_tx_queue_page_num(int param_1,uint param_2,uint *param_3)

{
  *param_3 = 0;
  if (param_2 < 8) {
    *param_3 = (uint)*(ushort *)(param_1 + (param_2 + 0x6a4) * 2);
  }
  return 0;
}
