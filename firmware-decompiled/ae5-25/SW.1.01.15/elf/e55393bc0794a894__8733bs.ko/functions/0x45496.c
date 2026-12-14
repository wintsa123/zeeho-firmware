// 功能：实现 rtw_get_center_ch：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_center_ch
// 地址：0x45496
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_center_ch(uint param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_2 == 3) {
    if ((param_1 & 3) == 0) {
      if ((param_1 - 0x24 & 0xff) < 0x1d) {
        param_1 = 0x32;
      }
      else if ((param_1 - 100 & 0xff) < 0x1d) {
        param_1 = 0x72;
      }
    }
    else if (((param_1 & 3) == 1) && ((param_1 + 0x6b & 0xff) < 0x1d)) {
      param_1 = 0xa3;
    }
  }
  else if (param_2 == 2) {
    if (param_1 < 0xf) {
      param_1 = 7;
    }
    else if ((param_1 & 3) == 0) {
      if ((param_1 - 0x24 & 0xff) < 0xd) {
        param_1 = 0x2a;
      }
      else if ((param_1 - 0x34 & 0xff) < 0xd) {
        param_1 = 0x3a;
      }
      else if ((param_1 - 100 & 0xff) < 0xd) {
        param_1 = 0x6a;
      }
      else if ((param_1 - 0x74 & 0xff) < 0xd) {
        param_1 = 0x7a;
      }
      else if ((param_1 + 0x7c & 0xff) < 0xd) {
        param_1 = 0x8a;
      }
    }
    else if ((param_1 & 3) == 1) {
      if ((param_1 + 0x6b & 0xff) < 0xd) {
        param_1 = 0x9b;
      }
      else if ((param_1 + 0x5b & 0xff) < 0xd) {
        param_1 = 0xab;
      }
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 1) {
      param_1 = param_1 + 2 & 0xff;
    }
    else if (param_3 == 2) {
      param_1 = param_1 - 2 & 0xff;
    }
  }
  else {
    uVar1 = param_2 - 5U & 0xff;
    if ((param_2 == 0 || uVar1 != 0) && (param_2 != 0 && uVar1 != 1)) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",500);
    }
  }
  return param_1;
}
