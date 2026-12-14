// 功能：实现 TS_REQ_set_msg_imprint：设置、写入或发送数据；调用 TS_MSG_IMPRINT_dup、ERR_put_error、TS_MSG_IMPRINT_free，使用字符串 "crypto/ts/ts_req_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_REQ_set_msg_imprint
// 地址：0x152398
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_REQ_set_msg_imprint(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != param_2) {
    iVar1 = TS_MSG_IMPRINT_dup(param_2);
    if (iVar1 == 0) {
      ERR_put_error(0x2f,0x77,0x41,"crypto/ts/ts_req_utils.c",0x23);
      return 0;
    }
    TS_MSG_IMPRINT_free(*(undefined4 *)(param_1 + 4));
    *(int *)(param_1 + 4) = iVar1;
  }
  return 1;
}
