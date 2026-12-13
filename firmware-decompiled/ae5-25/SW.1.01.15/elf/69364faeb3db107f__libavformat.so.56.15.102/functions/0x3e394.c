// 功能：功能未能确认；可见对 strrchr、av_match_name 的调用。
// 名称：av_match_ext
// 地址：0x3e394
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_match_ext(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar2 = strrchr(param_1,0x2e);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  uVar1 = av_match_name(pcVar2 + 1,param_2);
  return uVar1;
}
