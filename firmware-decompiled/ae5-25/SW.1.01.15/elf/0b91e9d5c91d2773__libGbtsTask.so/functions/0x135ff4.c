// 功能：处理 GapSspKeypressNotificationInd。
// 名称：handleGapSspKeypressNotificationInd
// 地址：0x135ff4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSspKeypressNotificationInd
               (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0xdc),0x14,"%04X%02X%06X",param_2 >> 0x10,param_2 & 0xff,param_1);
    __android_log_print(4,"gocgap","%s addr:%s addrType:%d notifyType:%d",
                        "handleGapSspKeypressNotificationInd",(char *)(iVar2 + 0xdc),param_4,param_3
                       );
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
