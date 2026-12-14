// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_set_ctx、X509V3_EXT_conf_nid、X509_add_ext、X509_EXTENSION_free、debug_info_real，使用字符串 "X509_add_ext_helper"，根据条件分支处理，返回处理结果。
// 名称：FUN_000181bc
// 地址：0x181bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

bool FUN_000181bc(X509 *param_1,int param_2,char *param_3)

{
  X509_EXTENSION *ex;
  X509V3_CTX XStack_34;

  XStack_34.db = (void *)0x0;
  X509V3_set_ctx(&XStack_34,(X509 *)0x0,param_1,(X509_REQ *)0x0,(X509_CRL *)0x0,0);
  ex = X509V3_EXT_conf_nid((lhash_st_CONF_VALUE *)0x0,&XStack_34,param_2,param_3);
  if (ex != (X509_EXTENSION *)0x0) {
    X509_add_ext(param_1,ex,-1);
    X509_EXTENSION_free(ex);
  }
  else {
    debug_info_real("X509_add_ext_helper","common/userpref.c",0x1a2,
                    "ERROR: X509V3_EXT_conf_nid(%d, %s) failed",param_2,param_3);
  }
  return ex != (X509_EXTENSION *)0x0;
}
