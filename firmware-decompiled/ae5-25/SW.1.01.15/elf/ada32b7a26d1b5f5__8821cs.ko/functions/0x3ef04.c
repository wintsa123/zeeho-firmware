// 功能：实现 rtw_process_wfd_ies：解析输入并执行相应处理流程；调用 hal_chk_wl_func、rtw_get_wfd_ie、rtw_process_wfd_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_process_wfd_ies
// 地址：0x3ef04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_process_wfd_ies(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint local_1c;

  iVar1 = hal_chk_wl_func(param_1,2);
  if ((iVar1 != 0) && (iVar1 = rtw_get_wfd_ie(param_2,param_3,0,&local_1c), iVar1 != 0)) {
    do {
      rtw_process_wfd_ie(param_1,iVar1,local_1c & 0xff,param_4);
      iVar1 = rtw_get_wfd_ie(local_1c + iVar1,(param_3 + param_2) - (local_1c + iVar1),0,&local_1c);
    } while (iVar1 != 0);
  }
  return;
}
