// 功能：实现 rtw_st_ctl_register：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_sta_mg…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_st_ctl_register
// 地址：0x4d84c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_register(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_sta_mgt.c",0x40,param_3,param_4,
                       param_4);
  }
  return;
}
