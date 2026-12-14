// 功能：实现 ERR_error_string_n：输出日志或调试信息；调用 ERR_lib_error_string、ERR_func_error_string、ERR_reason_error_string、BIO_snprintf、lib，使用字符串 "lib(%lu)"，根据条件分支处理。
// 名称：ERR_error_string_n
// 地址：0x1b7b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_error_string_n(ulong e,char *buf,size_t len)

{
  char *pcVar1;
  char *param5;
  char *param6;
  size_t sVar2;
  char acStack_e0 [64];
  char acStack_a0 [64];
  char acStack_60 [68];

  if (len == 0) {
    return;
  }
  pcVar1 = ERR_lib_error_string(e);
  param5 = ERR_func_error_string(e);
  param6 = ERR_reason_error_string(e);
  if (pcVar1 == (char *)0x0) {
    BIO_snprintf(acStack_e0,0x40,"lib(%lu)",e >> 0x18);
  }
  if (param5 == (char *)0x0) {
    BIO_snprintf(acStack_a0,0x40,"func(%lu)",(e & 0xffffff) >> 0xc);
  }
  if (param6 == (char *)0x0) {
    BIO_snprintf(acStack_60,0x40,"reason(%lu)",e & 0xfff);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = acStack_e0;
  }
  if (param5 == (char *)0x0) {
    param5 = acStack_a0;
  }
  if (param6 == (char *)0x0) {
    param6 = acStack_60;
  }
  BIO_snprintf(buf,len,"error:%08lX:%s:%s:%s",e,pcVar1,param5,param6);
  sVar2 = strlen(buf);
  if (4 < len && len - 1 == sVar2) {
    pcVar1 = strchr(buf,0x3a);
    if ((pcVar1 == (char *)0x0) || (buf + (len - 5) < pcVar1)) {
      buf[len - 5] = ':';
      pcVar1 = buf + (len - 5);
    }
    pcVar1 = strchr(pcVar1 + 1,0x3a);
    if ((pcVar1 == (char *)0x0) || (buf + (len - 4) < pcVar1)) {
      buf[len - 4] = ':';
      pcVar1 = buf + (len - 4);
    }
    pcVar1 = strchr(pcVar1 + 1,0x3a);
    if ((pcVar1 == (char *)0x0) || (buf + (len - 3) < pcVar1)) {
      buf[len - 3] = ':';
      pcVar1 = buf + (len - 3);
    }
    pcVar1 = strchr(pcVar1 + 1,0x3a);
    if ((pcVar1 == (char *)0x0) || (buf + (len - 2) < pcVar1)) {
      buf[len - 2] = ':';
    }
  }
  return;
}
