// 功能：实现 rtw_set_scan_deny：解析输入并执行相应处理流程；调用 ATOMIC_SET、mod_timer，读写参数对象字段。
// 名称：rtw_set_scan_deny
// 地址：0x28624
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_scan_deny(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(param_1 + 0x55c,1,param_3,param_4,param_4);
  mod_timer(param_1 + 0x53c,jiffies + (uint)(param_2 * 100) / 1000,jiffies,param_2 * 0x6666666c);
  return;
}
