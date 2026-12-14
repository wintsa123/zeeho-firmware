// 功能：实现 TS_RESP_CTX_set_def_policy：设置、写入或发送数据；调用 ASN1_OBJECT_free、OBJ_dup、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_RESP_CTX_set_def_policy
// 地址：0x152b40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_RESP_CTX_set_def_policy(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *pAVar1;

  ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 0x18));
  pAVar1 = OBJ_dup(param_2);
  *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar1;
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x2f,0x82,0x41,"crypto/ts/ts_rsp_sign.c",0xbe);
  }
  return pAVar1 != (ASN1_OBJECT *)0x0;
}
