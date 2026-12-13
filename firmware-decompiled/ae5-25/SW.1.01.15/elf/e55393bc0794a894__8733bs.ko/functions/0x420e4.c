// 功能：功能未能确认；可见对 _rtw_memcmp 的调用。
// 名称：rtw_rx_dbg_monitor_condition_chk
// 地址：0x420e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rx_dbg_monitor_condition_chk(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*(char *)(param_1 + 0x1268) != '\0') {
    if (param_4 == 1) {
      bVar2 = false;
      if (param_2 != 0) {
        iVar1 = _rtw_memcmp(param_1 + 0x1269,param_2,4);
        bVar2 = iVar1 != 0;
      }
    }
    else if (param_4 == 2) {
      if (*(ushort *)(param_1 + 0x126e) == param_3) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
