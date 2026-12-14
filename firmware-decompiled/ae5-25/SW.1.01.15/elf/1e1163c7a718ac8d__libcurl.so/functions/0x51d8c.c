// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf、strlen、FUN_00019d10，操作全局量 DAT_00061b30，根据条件分支处理，返回处理结果。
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
