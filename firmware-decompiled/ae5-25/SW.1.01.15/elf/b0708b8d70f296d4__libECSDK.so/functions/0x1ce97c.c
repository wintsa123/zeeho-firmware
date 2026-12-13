// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// 名称：BIO_new_file
// 地址：0x1ce97c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new_file(char *filename,char *mode)

{
  FILE *__stream;
  BIO_METHOD *type;
  BIO *b;
  uint *puVar1;
  int reason;
  int line;

  __stream = fopen64(filename,mode);
  if (__stream == (FILE *)0x0) {
    puVar1 = (uint *)__errno_location();
    ERR_put_error(2,1,*puVar1,"bss_file.c",0xaf);
    ERR_add_error_data(5,"fopen(\'",filename,&DAT_002df484,mode,&DAT_002df490);
    if ((*puVar1 & 0xfffffffb) == 2) {
      line = 0xb6;
      reason = 0x80;
    }
    else {
      line = 0xb8;
      reason = 2;
    }
    ERR_put_error(0x20,0x6d,reason,"bss_file.c",line);
    return (BIO *)0x0;
  }
  type = BIO_s_file();
  b = BIO_new(type);
  if (b == (BIO *)0x0) {
    fclose(__stream);
  }
  else {
    BIO_clear_flags(b,0);
    BIO_ctrl(b,0x6a,1,__stream);
  }
  return b;
}
