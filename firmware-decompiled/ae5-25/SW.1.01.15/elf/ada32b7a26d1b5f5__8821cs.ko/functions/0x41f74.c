// 功能：实现 rtw_rx_dbg_monitor_condition_chk：处理相关业务逻辑；调用 _rtw_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rx_dbg_monitor_condition_chk
// 地址：0x41f74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_rx_dbg_monitor_condition_chk(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*(char *)(param_1 + 0x12c0) != '\0') {
    if (param_4 == 1) {
      bVar2 = false;
      if (param_2 != 0) {
        iVar1 = _rtw_memcmp(param_1 + 0x12c1,param_2,4);
        bVar2 = iVar1 != 0;
      }
    }
    else if (param_4 == 2) {
      if (*(ushort *)(param_1 + 0x12c6) == param_3) {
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
