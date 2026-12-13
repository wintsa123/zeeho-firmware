// 功能：功能未能确认；可见对 TS_STATUS_INFO_dup、ERR_put_error 的调用。
// 名称：TS_RESP_set_status_info
// 地址：0x153a78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_set_status_info(int *param_1,int param_2)

{
  int iVar1;

  if (*param_1 != param_2) {
    iVar1 = TS_STATUS_INFO_dup(param_2);
    if (iVar1 == 0) {
      ERR_put_error(0x2f,0x87,0x41,"crypto/ts/ts_rsp_utils.c",0x19);
      return 0;
    }
    TS_STATUS_INFO_free(*param_1);
    *param_1 = iVar1;
  }
  return 1;
}
