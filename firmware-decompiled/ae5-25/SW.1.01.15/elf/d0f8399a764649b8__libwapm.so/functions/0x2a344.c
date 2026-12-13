// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：WebRtcVad_get_version
// 地址：0x2a344
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_get_version(char *param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_1 == (char *)0x0) || (param_2 < 10)) {
    uVar1 = 0xffffffff;
  }
  else {
    builtin_strncpy(param_1,"VAD 1.2.0",10);
    uVar1 = 0;
  }
  return uVar1;
}
