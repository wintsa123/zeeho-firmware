// 功能：功能未能确认；可见对 gettimeofday、ERR_put_error 的调用。
// 名称：FUN_00152ea8
// 地址：0x152ea8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00152ea8(undefined4 param_1,undefined4 param_2,__time_t *param_3,__suseconds_t *param_4)

{
  int iVar1;
  timeval local_18;

  iVar1 = gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    *param_3 = local_18.tv_sec;
    *param_4 = local_18.tv_usec;
    return 1;
  }
  ERR_put_error(0x2f,0x6f,0x7a,"crypto/ts/ts_rsp_sign.c",0x4c);
  TS_RESP_CTX_set_status_info(param_1,2,"Time is not available.");
  TS_RESP_CTX_add_failure_info(param_1,0xe);
  return 0;
}
