// 功能：实现 _rtw_ccmp_decrypt：处理相关业务逻辑；调用 ccmp_decrypt、ccmp_256_decrypt、_rtw_memcpy、dbg_rtw_mfree、RTW_BUF_DUMP_SEL，使用字符串 "_rtw_ccmp_decrypt"，并访问全局量 LAB_00067748，根据条件分支处理。
// 名称：_rtw_ccmp_decrypt
// 地址：0x6772e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_ccmp_decrypt(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 local_1c;

  local_1c = 0;
  if (param_3 == 0x10) {
    iVar1 = ccmp_decrypt(param_1,param_2,param_5,param_5 + param_4,param_6 - param_4,&local_1c);
  }
  else {
    if (param_3 != 0x20) goto LAB_00067748;
    iVar1 = ccmp_256_decrypt(param_1,param_2,param_5,param_5 + param_4,param_6 - param_4,&local_1c);
  }
  if (iVar1 != 0) {
    _rtw_memcpy(param_4 + 8 + param_5,iVar1,local_1c);
    dbg_rtw_mfree(iVar1,(param_6 + 0x10) - param_4,1,"_rtw_ccmp_decrypt",0x65);
    RTW_BUF_DUMP_SEL(5,0,"ccmp_decrypt(): decrypted frame\n",0,param_5,param_4 + param_6 + 8);
    return 1;
  }
LAB_00067748:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Failed to decrypt CCMP(%u) frame",&_LC0,&_LC0,param_3);
  }
  return 0;
}
