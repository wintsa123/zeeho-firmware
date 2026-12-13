// 功能：功能未能确认；检查条件 param_3 == 1。
// 名称：mbedtls_ssl_write_version
// 地址：0x27ea0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_write_version(byte param_1,int param_2,int param_3,byte *param_4)

{
  if (param_3 == 1) {
    if (param_2 == 2) {
      param_2 = 1;
    }
    param_2 = -param_2;
    *param_4 = ~(param_1 - 2);
  }
  else {
    *param_4 = param_1;
  }
  param_4[1] = (byte)param_2;
  return;
}
