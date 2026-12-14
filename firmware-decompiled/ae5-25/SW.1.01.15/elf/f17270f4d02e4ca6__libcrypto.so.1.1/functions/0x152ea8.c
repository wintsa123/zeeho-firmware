// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、ERR_put_error、TS_RESP_CTX_set_status_info、TS_RESP_CTX_add_failure_info，使用字符串 "crypto/ts/ts_rsp_sign.c"，根据条件分支处理，读写参数对象字段。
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
