// 功能：功能未能确认；可见对 av_malloc、snprintf 的调用。
// 名称：av_d2str
// 地址：0x19b60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_d2str(void)

{
  char *__s;

  __s = (char *)av_malloc(0x10);
  if (__s != (char *)0x0) {
    snprintf(__s,0x10,"%f");
  }
  return __s;
}
