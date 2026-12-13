// 功能：功能未能确认；可见对 BIO_s_mem、BIO_new 的调用。
// 名称：FUN_0002b32c
// 地址：0x2b32c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b32c(int param_1)

{
  BIO_METHOD *type;
  BIO *bp;

  type = BIO_s_mem();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    FUN_00042048(param_1,0x50,0x18d,0x41,"ssl/s3_enc.c",0x14b);
    return 0;
  }
  FUN_0002b304(param_1);
  *(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4) = bp;
  BIO_ctrl(bp,9,1,(void *)0x0);
  return 1;
}
