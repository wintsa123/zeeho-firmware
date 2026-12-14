// 功能：实现 rtw_mi_status_no_others：处理相关业务逻辑；调用 rtw_mi_status_by_ifbmp，读写参数对象字段。
// 名称：rtw_mi_status_no_others
// 地址：0x3c784
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_status_no_others(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_mi_status_by_ifbmp
            (*(undefined4 *)(param_1 + 0x14),1 << *(sbyte *)(param_1 + 0x4774) & 0xff,param_2,1,
             param_4);
  return;
}
