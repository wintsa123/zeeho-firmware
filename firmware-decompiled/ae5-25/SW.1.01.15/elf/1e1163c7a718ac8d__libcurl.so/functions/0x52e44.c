// 功能：功能未能确认；可见对 ERR_error_string_n、strncpy 的调用。
// 名称：FUN_00052e44
// 地址：0x52e44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00052e44(ulong param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *__src;
  char *buf;
  size_t len;

  *param_2 = '\0';
  uVar1 = FUN_000522f8(param_2,0x100,param_3,param_4,param_4);
  if (uVar1 < 0xfe) {
    len = 0xfe - uVar1;
    param_2[uVar1] = ':';
    buf = param_2 + uVar1 + 2;
    param_2[uVar1 + 2] = '\0';
    param_2[uVar1 + 1] = ' ';
  }
  else {
    len = 0x100;
    buf = param_2;
  }
  ERR_error_string_n(param_1,buf,len);
  if (*buf == '\0') {
    if (param_1 == 0) {
      __src = "No error";
    }
    else {
      __src = "Unknown error";
    }
    strncpy(buf,__src,len);
    buf[len - 1] = '\0';
  }
  return buf;
}
