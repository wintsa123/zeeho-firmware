// 功能：读取 gost_engine_param。
// 名称：get_gost_engine_param
// 地址：0x1c9c4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

char * get_gost_engine_param(int param_1)

{
  char *str;

  if (param_1 == 0) {
    if (DAT_0002bf1c != (char *)0x0) {
      return DAT_0002bf1c;
    }
    str = getenv("CRYPT_PARAMS");
    if (str != (char *)0x0) {
      DAT_0002bf1c = BUF_strdup(str);
      return DAT_0002bf1c;
    }
  }
  return (char *)0x0;
}
