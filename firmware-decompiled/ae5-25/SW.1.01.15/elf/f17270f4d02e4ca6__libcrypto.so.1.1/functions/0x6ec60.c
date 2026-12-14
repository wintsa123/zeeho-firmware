// 功能：实现 SMIME_crlf_copy：复制、移动或整理数据；调用 BIO_f_buffer、BIO_new、BIO_push、BIO_read、BIO_write，使用字符串 "Content-Type: text/plain\r \r "，并访问全局量 LAB_0006eca0，根据条件分支处理。
// 名称：SMIME_crlf_copy
// 地址：0x6ec60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SMIME_crlf_copy(BIO *in,BIO *out,int flags)

{
  char cVar1;
  bool bVar2;
  BIO_METHOD *type;
  BIO *b;
  BIO *b_00;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int local_438;
  char acStack_428 [1028];

  type = BIO_f_buffer();
  b = BIO_new(type);
  iVar3 = 0;
  if (b != (BIO *)0x0) {
    b_00 = BIO_push(b,out);
    if (flags << 0x18 < 0) {
      while (iVar3 = BIO_read(in,acStack_428,0x400), 0 < iVar3) {
        BIO_write(b_00,acStack_428,iVar3);
      }
    }
    else {
      if (flags << 0x1f < 0) {
        BIO_printf(b_00,"Content-Type: text/plain\r\n\r\n");
      }
      uVar5 = flags & 0x80000;
      local_438 = 0;
LAB_0006eca0:
      while (iVar3 = BIO_gets(in,acStack_428,0x400), 0 < iVar3) {
        pcVar4 = acStack_428 + iVar3;
        bVar2 = false;
LAB_0006ecd4:
        pcVar4 = pcVar4 + -1;
        cVar1 = *pcVar4;
        if (cVar1 == '\n') {
          bVar2 = true;
joined_r0x0006ecd2:
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_0006ece4;
          goto LAB_0006ecd4;
        }
        if (((bVar2) && (uVar5 != 0 && cVar1 == ' ')) || (cVar1 == '\r')) goto joined_r0x0006ecd2;
        if (uVar5 != 0) {
          if (local_438 != 0) {
            iVar6 = 0;
            do {
              iVar6 = iVar6 + 1;
              BIO_write(b_00,&DAT_00174630,2);
            } while (local_438 != iVar6);
          }
          local_438 = 0;
        }
        BIO_write(b_00,acStack_428,iVar3);
        if (bVar2) {
          BIO_write(b_00,&DAT_00174630,2);
        }
      }
    }
    BIO_ctrl(b_00,0xb,0,(void *)0x0);
    BIO_pop(b_00);
    BIO_free(b);
    iVar3 = 1;
  }
  return iVar3;
LAB_0006ece4:
  if (uVar5 == 0) {
    if (bVar2) {
      BIO_write(b_00,&DAT_00174630,2);
    }
  }
  else {
    local_438 = local_438 + 1;
  }
  goto LAB_0006eca0;
}
