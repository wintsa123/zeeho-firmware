// 功能：实现 OCSP_cert_status_str：处理相关业务逻辑；使用字符串 "(UNKNOWN)"，并访问全局量 UNK_001d3108，根据条件分支处理，返回处理结果。
// 名称：OCSP_cert_status_str
// 地址：0x123b00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OCSP_cert_status_str(long s)

{
  undefined *puVar1;

  if (s == 0) {
    puVar1 = &UNK_001d3108;
  }
  else if (s == 1) {
    puVar1 = &UNK_001d3110;
  }
  else {
    if (s != 2) {
      return "(UNKNOWN)";
    }
    puVar1 = &UNK_001d3118;
  }
  return *(char **)(puVar1 + 4);
}
