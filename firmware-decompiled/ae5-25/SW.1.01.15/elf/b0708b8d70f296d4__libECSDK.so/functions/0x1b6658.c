// 功能：功能未能确认；可见对 BIO_ctrl 的调用。
// 名称：BIO_push
// 地址：0x1b6658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_push(BIO *b,BIO *append)

{
  BIO *parg;

  if (b == (BIO *)0x0) {
    return append;
  }
  parg = b;
  while (parg->next_bio != (bio_st *)0x0) {
    parg = parg->next_bio;
  }
  parg->next_bio = append;
  if (append != (BIO *)0x0) {
    append->prev_bio = parg;
  }
  BIO_ctrl(b,6,0,parg);
  return b;
}
