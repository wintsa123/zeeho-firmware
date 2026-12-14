// 功能：实现 ERR_error_string_n：输出日志或调试信息；调用 ERR_lib_error_string、BIO_snprintf、lib、ERR_func_error_string、func，使用字符串 "lib(%lu)"，根据条件分支处理。
// 名称：ERR_error_string_n
// 地址：0xffc64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_error_string_n(ulong e,char *buf,size_t len)

{
  char *param0;
  char *param0_00;
  char *param0_01;
  size_t sVar1;
  uint param3;
  char acStack_e8 [64];
  char acStack_a8 [64];
  char acStack_68 [68];

  if (len == 0) {
    return;
  }
  param0 = ERR_lib_error_string(e);
  if (param0 == (char *)0x0) {
    param0 = acStack_e8;
    BIO_snprintf(param0,0x40,"lib(%lu)",e >> 0x18);
  }
  param3 = (e & 0xffffff) >> 0xc;
  param0_00 = ERR_func_error_string(e);
  if (param0_00 == (char *)0x0) {
    param0_00 = acStack_a8;
    BIO_snprintf(param0_00,0x40,"func(%lu)",param3);
  }
  param0_01 = ERR_reason_error_string(e);
  if (param0_01 == (char *)0x0) {
    param0_01 = acStack_68;
    BIO_snprintf(param0_01,0x40,"reason(%lu)",e & 0xfff);
  }
  BIO_snprintf(buf,len,"error:%08lX:%s:%s:%s",e,param0,param0_00,param0_01);
  sVar1 = strlen(buf);
  if (sVar1 == len - 1) {
    BIO_snprintf(buf,len,"err:%lx:%lx:%lx:%lx",e,e >> 0x18,param3,e & 0xfff);
  }
  return;
}
