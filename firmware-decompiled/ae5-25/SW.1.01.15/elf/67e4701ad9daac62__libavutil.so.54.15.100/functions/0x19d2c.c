// 功能：实现 av_basename：处理相关业务逻辑；调用 strrchr，根据条件分支处理，返回处理结果。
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
