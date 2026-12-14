// 功能：实现 DSO_set_filename：设置、写入或发送数据；调用 ERR_put_error、strlen、CRYPTO_malloc、BUF_strlcpy、CRYPTO_free，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_set_filename
// 地址：0x20c370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_set_filename(DSO *dso,char *filename)

{
  size_t sVar1;
  char *dst;

  if (dso == (DSO *)0x0 || filename == (char *)0x0) {
    ERR_put_error(0x25,0x81,0x43,"dso_lib.c",0x15d);
    return 0;
  }
  if (dso->loaded_filename == (char *)0x0) {
    sVar1 = strlen(filename);
    dst = CRYPTO_malloc(sVar1 + 1,"dso_lib.c",0x165);
    if (dst != (char *)0x0) {
      sVar1 = strlen(filename);
      BUF_strlcpy(dst,filename,sVar1 + 1);
      if (dso->filename != (char *)0x0) {
        CRYPTO_free(dso->filename);
      }
      dso->filename = dst;
      return 1;
    }
    ERR_put_error(0x25,0x81,0x41,"dso_lib.c",0x167);
  }
  else {
    ERR_put_error(0x25,0x81,0x6e,"dso_lib.c",0x161);
  }
  return 0;
}
