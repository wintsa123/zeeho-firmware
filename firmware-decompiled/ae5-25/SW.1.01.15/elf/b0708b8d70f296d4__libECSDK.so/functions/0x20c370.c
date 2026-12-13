// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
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
