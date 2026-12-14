// 功能：实现 OCSP_REQ_CTX_add1_header：设置、写入或发送数据；调用 BIO_puts、BIO_write，操作全局量 DAT_00174630，根据条件分支处理，返回处理结果。
// 名称：OCSP_REQ_CTX_add1_header
// 地址：0x1231b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_add1_header(OCSP_REQ_CTX *rctx,char *name,char *value)

{
  int iVar1;

  if ((((name == (char *)0x0) || (iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),name), iVar1 < 1)) ||
      ((value != (char *)0x0 &&
       ((iVar1 = BIO_write(*(BIO **)(rctx + 0x10),": ",2), iVar1 != 2 ||
        (iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),value), iVar1 < 1)))))) ||
     (iVar1 = BIO_write(*(BIO **)(rctx + 0x10),&DAT_00174630,2), iVar1 != 2)) {
    return 0;
  }
  *(undefined4 *)rctx = 0x1009;
  return 1;
}
