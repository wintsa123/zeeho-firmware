// 功能：实现 TS_RESP_CTX_add_md：设置、写入或发送数据；调用 OPENSSL_sk_new_null、OPENSSL_sk_push、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152c44，根据条件分支处理。
// 名称：TS_RESP_CTX_add_md
// 地址：0x152c20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_add_md(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 == 0) goto LAB_00152c44;
  }
  iVar1 = OPENSSL_sk_push(iVar1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
LAB_00152c44:
  ERR_put_error(0x2f,0x7d,0x41,"crypto/ts/ts_rsp_sign.c",0xee);
  return 0;
}
