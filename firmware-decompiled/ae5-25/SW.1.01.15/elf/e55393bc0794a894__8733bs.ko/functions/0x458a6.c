// 功能：实现 rtw_chbw_to_freq_range：处理相关业务逻辑；调用 rtw_get_center_ch、rtw_ch2freq、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_chbw_to_freq_range
// 地址：0x458a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_chbw_to_freq_range(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  rtw_get_center_ch(param_1,param_2);
  iVar1 = rtw_ch2freq();
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x2b9);
    uVar2 = 0;
  }
  else {
    if (param_2 == 3) {
      iVar3 = iVar1 + 0x50;
      iVar1 = iVar1 + -0x50;
    }
    else if (param_2 == 2) {
      iVar3 = iVar1 + 0x28;
      iVar1 = iVar1 + -0x28;
    }
    else if (param_2 == 1) {
      iVar3 = iVar1 + 0x14;
      iVar1 = iVar1 + -0x14;
    }
    else if (param_2 == 0) {
      iVar3 = iVar1 + 10;
      iVar1 = iVar1 + -10;
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x2ca);
      iVar1 = 0;
      iVar3 = 0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar3;
    }
    uVar2 = 1;
    if (param_5 != (int *)0x0) {
      *param_5 = iVar1;
      uVar2 = 1;
    }
  }
  return uVar2;
}
