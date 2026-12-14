// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 _rtw_memcpy、wpa_hexdump_key、aes_encrypt、_rtw_memset、FUN_00065a16，使用字符串 "CCM B_0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065b4c
// 地址：0x65b4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065b4c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7,undefined4 param_8)

{
  byte local_48;
  undefined1 auStack_47 [15];
  undefined1 local_38 [16];
  undefined1 auStack_28 [16];

  if (param_6 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = 0x40;
  }
  local_48 = local_48 | (char)param_3 - 1U | (byte)((param_2 - 2U >> 1) << 3);
  _rtw_memcpy(auStack_47,param_4,0xf - param_3);
  local_38[-param_3] = (char)((uint)param_7 >> 8);
  local_38[-param_3 + 1] = (char)param_7;
  wpa_hexdump_key(0,"CCM B_0",&local_48,0x10);
  aes_encrypt(param_1,&local_48,param_8);
  if (param_6 != 0) {
    local_38[0] = (undefined1)(param_6 >> 8);
    local_38[1] = (undefined1)param_6;
    _rtw_memcpy(local_38 + 2,param_5,param_6);
    _rtw_memset(local_38 + param_6 + 2,0,0x1e - param_6);
    FUN_00065a16(local_38,param_8);
    aes_encrypt(param_1,local_38,param_8);
    if (0xe < param_6) {
      FUN_00065a16(auStack_28,param_8);
      aes_encrypt(param_1,auStack_28,param_8);
    }
  }
  return;
}
