// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf、strlen、FUN_00019d10，操作全局量 DAT_00061ae0、DAT_00061b04，根据条件分支处理。
// 名称：FUN_00051d2c
// 地址：0x51d2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00051d2c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  char *__s;
  undefined4 uVar1;
  size_t sVar2;

  if (param_3 == 0x50 || param_3 == 0) {
    __s = (char *)curl_maprintf(&DAT_00061ae0,param_1,param_2);
  }
  else {
    __s = (char *)curl_maprintf(&DAT_00061b04,param_1,param_2,param_3,param_4);
  }
  uVar1 = 0x1b;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_00019d10(param_5,__s,sVar2,curl_free);
    uVar1 = 0;
  }
  return uVar1;
}
