// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _rtw_memset、FUN_00064dc4、wpa_hexdump_key、GHASH_H，使用字符串 "S = GHASH_H(...)"。
// 名称：FUN_00064e58
// 地址：0x64e58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00064e58(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,undefined4 param_6)

{
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;

  _rtw_memset(param_6,0,0x10);
  FUN_00064dc4(param_1,param_2,param_3,param_6);
  FUN_00064dc4(param_1,param_4,param_5,param_6);
  local_30 = 0;
  local_2f = 0;
  local_2e = 0;
  local_2d = 0;
  local_2c = (undefined1)((param_3 & 0x1fffffff) >> 0x15);
  local_2b = (undefined1)((param_3 & 0x1fffffff) >> 0xd);
  local_2a = (undefined1)((param_3 & 0x1fffffff) >> 5);
  local_29 = (undefined1)(param_3 << 3);
  local_28 = 0;
  local_27 = 0;
  local_26 = 0;
  local_25 = 0;
  local_24 = (undefined1)((param_5 & 0x1fffffff) >> 0x15);
  local_23 = (undefined1)((param_5 & 0x1fffffff) >> 0xd);
  local_22 = (undefined1)((param_5 & 0x1fffffff) >> 5);
  local_21 = (undefined1)(param_5 << 3);
  FUN_00064dc4(param_1,&local_30,0x10,param_6);
  wpa_hexdump_key(0,"S = GHASH_H(...)",param_6,0x10);
  return;
}
