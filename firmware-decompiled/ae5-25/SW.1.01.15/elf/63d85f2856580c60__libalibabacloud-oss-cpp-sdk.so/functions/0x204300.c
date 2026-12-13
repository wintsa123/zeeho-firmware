// 功能：功能未能确认；可见调用方 AlibabaCloud::OSS::OssRequest::validateMessage。
// 名称：FUN_00204300
// 地址：0x204300
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_00204300(int param_1)

{
  char *pcVar1;

  if ((param_1 < 0x18a88) || (0x18e6f < param_1)) {
    pcVar1 = "Model error, but undefined.";
  }
  else {
    pcVar1 = (char *)FUN_002042b4(param_1);
  }
  return pcVar1;
}
