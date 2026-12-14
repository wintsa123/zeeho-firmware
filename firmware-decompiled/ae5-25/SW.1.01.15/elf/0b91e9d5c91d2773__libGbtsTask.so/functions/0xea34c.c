// 功能：实现 CsrPanicCb：处理异常、断言或终止执行流程；调用 ap_is_log_enable、get_log_level、__android_log_print、s、spp_update_disconnectind_except，使用字符串 "PANIC: %s (tech %hhu, reason %hu) "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrPanicCb
// 地址：0xea34c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPanicCb(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    __android_log_print(6,&DAT_002fd634,"PANIC: %s (tech %hhu, reason %hu)\n",param_3,param_1,
                        param_2);
  }
  spp_update_disconnectind_except();
  hfp_update_disconnectind_except();
  a2dp_update_disconnectind_except();
  gatt_update_disconnectind_except();
  ap_send_hf_disconnect_reason(0,0xfe);
  usleep(200000);
                    /* WARNING: Subroutine does not return */
  exit(0);
}
