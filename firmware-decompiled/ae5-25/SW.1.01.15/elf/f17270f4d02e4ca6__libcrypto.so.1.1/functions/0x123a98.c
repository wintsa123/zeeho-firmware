// 功能：实现 OCSP_response_status_str：处理相关业务逻辑；使用字符串 "(UNKNOWN)"，并访问全局量 UNK_001d30d8，根据条件分支处理，返回处理结果。
// 名称：OCSP_response_status_str
// 地址：0x123a98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OCSP_response_status_str(long s)

{
  undefined *puVar1;

  if (s == 0) {
    puVar1 = &UNK_001d30d8;
  }
  else if (s == 1) {
    puVar1 = &UNK_001d30e0;
  }
  else if (s == 2) {
    puVar1 = &UNK_001d30e8;
  }
  else if (s == 3) {
    puVar1 = &UNK_001d30f0;
  }
  else if (s == 5) {
    puVar1 = &UNK_001d30f8;
  }
  else {
    if (s != 6) {
      return "(UNKNOWN)";
    }
    puVar1 = &UNK_001d3100;
  }
  return *(char **)(puVar1 + 4);
}
