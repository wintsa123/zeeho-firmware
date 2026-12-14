// 功能：实现 hfp_cancel_report_as_acl_disconnected：处理相关业务逻辑；调用 CsrBtBdAddrEq、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel，使用字符串 "@@ %s"，并访问全局量 DAT_0047da50，根据条件分支处理。
// 名称：hfp_cancel_report_as_acl_disconnected
// 地址：0x125c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_cancel_report_as_acl_disconnected(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtBdAddrEq(&DAT_0047da50,param_1);
  if (((iVar2 == 0) || (hfAppInstData == 0)) || (*(char *)(hfAppInstData + 0xf4a) == '\0')) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"@@ %s","hfp_cancel_report_as_acl_disconnected");
    }
    if (DAT_0047da4c != 0) {
      CsrSchedTimerCancel(DAT_0047da4c,0);
      DAT_0047da4c = 0;
    }
    bVar3 = iVar1 == __stack_chk_guard;
    *(undefined1 *)(hfAppInstData + 0xf4a) = 0;
    if (bVar3) {
      ap_send_hf_disconnected(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
