// 功能：功能未能确认；可见对 curl_maprintf、strlen 的调用。
// 名称：FUN_00051d8c
// 地址：0x51d8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00051d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *__s;
  size_t sVar1;

  __s = (char *)curl_maprintf(&DAT_00061b30,param_1,param_2);
  if (__s == (char *)0x0) {
    return 0x1b;
  }
  sVar1 = strlen(__s);
  FUN_00019d10(param_3,__s,sVar1,curl_free);
  return 0;
}
