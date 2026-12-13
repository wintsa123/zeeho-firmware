// 功能：功能未能确认；可见对 strlen、vsnprintf 的调用。
// 名称：av_strlcatf
// 地址：0x19ad8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strlcatf(char *param_1,uint param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  size_t __maxlen;
  undefined4 uStack_4;

  uStack_4 = param_4;
  sVar1 = strlen(param_1);
  if (sVar1 < param_2) {
    __maxlen = param_2 - sVar1;
  }
  else {
    __maxlen = 0;
  }
  iVar2 = vsnprintf(param_1 + sVar1,__maxlen,param_3,&uStack_4);
  return iVar2 + sVar1;
}
