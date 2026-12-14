// 功能：实现 CsrBtCmCancelInquiryReqHandler：处理相关业务逻辑；调用 dm_hci_inquiry_cancel、CsrBtCmPropgateEvent、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCancelInquiryReqHandler
// 地址：0x19bc80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCancelInquiryReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*param_1 + 2) == (short)param_1[8]) && (param_1[9] != 0)) {
    param_1[9] = 0;
    if (param_1[10] == 1) {
      param_1[10] = 2;
      dm_hci_inquiry_cancel(0);
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x122) = 0;
      *(undefined1 *)((int)param_1 + 0x11e) = 0x15;
      *(undefined1 *)((int)param_1 + 0x11f) = 0xff;
      param_1[0x49] = 1000;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
