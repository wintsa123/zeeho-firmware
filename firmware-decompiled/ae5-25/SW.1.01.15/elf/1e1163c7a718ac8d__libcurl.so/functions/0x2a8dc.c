// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：curl_getenv
// 地址：0x2a8dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_getenv(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = getenv(param_1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return 0;
  }
  uVar2 = (*DAT_0007587c)();
  return uVar2;
}
