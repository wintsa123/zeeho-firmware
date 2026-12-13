// 功能：功能未能确认；根据 iVar1 分派处理分支。
// 名称：mbedtls_ssl_get_version
// 地址：0x273e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

char * mbedtls_ssl_get_version(int *param_1)

{
  int iVar1;

  iVar1 = param_1[3];
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
    switch(iVar1) {
    case 0:
      return "SSLv3.0";
    case 1:
      return "TLSv1.0";
    case 2:
      return "TLSv1.1";
    case 3:
      return "TLSv1.2";
    default:
      return "unknown";
    }
  }
  if (iVar1 == 2) {
    return "DTLSv1.0";
  }
  if (iVar1 == 3) {
    return "DTLSv1.2";
  }
  return "unknown (DTLS)";
}
