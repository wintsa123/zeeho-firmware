// 功能：实现 rtw_hal_c2h_pkt_hdr_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_c2h_pkt_hdr_parse
// 地址：0x933c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_hal_c2h_pkt_hdr_parse
               (undefined4 param_1,undefined1 *param_2,short param_3,undefined1 *param_4,
               undefined1 *param_5,char *param_6,undefined4 *param_7)

{
  bool bVar1;

  bVar1 = (ushort)(param_3 - 3U) < 0xfe && param_2 != (undefined1 *)0x0;
  if (bVar1) {
    *param_4 = *param_2;
    *param_5 = param_2[1];
    *param_6 = (char)param_3 + -2;
    *param_7 = param_2 + 2;
  }
  return bVar1;
}
