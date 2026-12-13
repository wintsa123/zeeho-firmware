// 功能：将调用转交给 FUN_0003c092。
// 名称：rtw_mi_buddy_is_scan_deny
// 地址：0x3cf72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_is_scan_deny
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003c092(param_1,1,0,_rtw_mi_is_scan_deny,param_4);
  return;
}
