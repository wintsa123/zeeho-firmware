// 功能：实现 BIO_new_file：初始化、分配或创建对象并建立所需关联；调用 fopen64、strchr、__errno_location、ERR_put_error、ERR_add_error_data，使用字符串 "crypto/bio/bss_file.c"，并访问全局量 DAT_00176dac，根据条件分支处理。
// 名称：BIO_new_file
// 地址：0x8025c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_file(char *filename,char *mode)

{
  FILE *__stream;
  char *pcVar1;
  BIO_METHOD *type;
  BIO *b;
  uint *puVar2;
  int line;
  int reason;
  long larg;

  __stream = fopen64(filename,mode);
  pcVar1 = strchr(mode,0x62);
  if (pcVar1 == (char *)0x0) {
    larg = 0x11;
  }
  else {
    larg = 1;
  }
  if (__stream == (FILE *)0x0) {
    puVar2 = (uint *)__errno_location();
    ERR_put_error(2,1,*puVar2,"crypto/bio/bss_file.c",0x48);
    ERR_add_error_data(5,"fopen(\'",filename,&DAT_00176dac,mode,&DAT_00176db8);
    if ((*puVar2 & 0xfffffffb) == 2) {
      line = 0x4f;
      reason = 0x80;
    }
    else {
      line = 0x51;
      reason = 2;
    }
    ERR_put_error(0x20,0x6d,reason,"crypto/bio/bss_file.c",line);
    b = (BIO *)0x0;
  }
  else {
    type = BIO_s_file();
    b = BIO_new(type);
    if (b == (BIO *)0x0) {
      fclose(__stream);
    }
    else {
      BIO_clear_flags(b,0);
      BIO_ctrl(b,0x6a,larg,__stream);
    }
  }
  return b;
}
