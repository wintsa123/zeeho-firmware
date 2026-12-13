// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：DSO_get_filename
// 地址：0x20c344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * DSO_get_filename(DSO *dso)

{
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x7f,0x43,"dso_lib.c",0x152);
    return (char *)0x0;
  }
  return dso->filename;
}
