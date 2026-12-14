// 功能：实现 SSL_set0_wbio：设置、写入或发送数据；调用 BIO_pop、BIO_free_all、BIO_push，根据条件分支处理，读写参数对象字段。
// 名称：SSL_set0_wbio
// 地址：0x33884
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set0_wbio(int param_1,BIO *param_2)

{
  BIO *pBVar1;

  pBVar1 = *(BIO **)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) != 0) {
    pBVar1 = BIO_pop(pBVar1);
    *(BIO **)(param_1 + 0xc) = pBVar1;
  }
  BIO_free_all(pBVar1);
  *(BIO **)(param_1 + 0xc) = param_2;
  if (*(BIO **)(param_1 + 0x10) != (BIO *)0x0) {
    pBVar1 = BIO_push(*(BIO **)(param_1 + 0x10),param_2);
    *(BIO **)(param_1 + 0xc) = pBVar1;
  }
  return;
}
