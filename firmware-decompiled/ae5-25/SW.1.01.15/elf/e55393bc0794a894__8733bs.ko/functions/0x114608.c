// 功能：实现 rtw_btc_ex_switchband_notify_without_bt：处理相关业务逻辑；调用 rtw_btc_ex_scan_notify_without_bt，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_switchband_notify_without_bt
// 地址：0x114608
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_switchband_notify_without_bt
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x2e8) != '\0') {
    if (param_2 != 2) {
      if (param_2 != 3) {
        rtw_btc_ex_scan_notify_without_bt(param_1,2,param_3,*(char *)(param_1 + 0x2e8),param_4);
        return;
      }
      param_2 = 1;
    }
    *(int *)(param_1 + 200) = param_2;
    (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,1);
  }
  return;
}
