// 功能：实现 BIO_push：设置、写入或发送数据；调用 BIO_ctrl，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BIO_push
// 地址：0x7d804
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_push(BIO *b,BIO *append)

{
  BIO *pBVar1;
  BIO *parg;

  if (b == (BIO *)0x0) {
    return append;
  }
  pBVar1 = b;
  do {
    parg = pBVar1;
    pBVar1 = parg->prev_bio;
  } while (parg->prev_bio != (bio_st *)0x0);
  parg->prev_bio = append;
  if (append != (BIO *)0x0) {
    append->references = (int)parg;
  }
  BIO_ctrl(b,6,0,parg);
  return b;
}
