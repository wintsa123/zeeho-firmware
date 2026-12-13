// 功能：功能未能确认；可见对 strrchr 的调用。
// 名称：av_basename
// 地址：0x19d2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_basename(char *param_1)

{
  char *pcVar1;

  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return param_1;
  }
  return pcVar1 + 1;
}
