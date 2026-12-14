// 功能：实现 OCSP_REQ_CTX_http：处理相关业务逻辑；调用 BIO_printf，使用字符串 "%s %s HTTP/1.0\r "，根据条件分支处理，读写参数对象字段。
// 名称：OCSP_REQ_CTX_http
// 地址：0x12315c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OCSP_REQ_CTX_http(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;

  if (param_3 == (char *)0x0) {
    param_3 = "/";
  }
  iVar1 = BIO_printf((BIO *)param_1[4],"%s %s HTTP/1.0\r\n",param_2,param_3);
  if (0 < iVar1) {
    *param_1 = 0x1009;
  }
  return 0 < iVar1;
}
