// 功能：功能未能确认。
// 名称：OCSP_crl_reason_str
// 地址：0x123b3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OCSP_crl_reason_str(long s)

{
  undefined *puVar1;

  if (s == 0) {
    puVar1 = &UNK_001d3120;
  }
  else if (s == 1) {
    puVar1 = &UNK_001d3128;
  }
  else if (s == 2) {
    puVar1 = &UNK_001d3130;
  }
  else if (s == 3) {
    puVar1 = &UNK_001d3138;
  }
  else if (s == 4) {
    puVar1 = &UNK_001d3140;
  }
  else if (s == 5) {
    puVar1 = &UNK_001d3148;
  }
  else if (s == 6) {
    puVar1 = &UNK_001d3150;
  }
  else {
    if (s != 8) {
      return "(UNKNOWN)";
    }
    puVar1 = &UNK_001d3158;
  }
  return *(char **)(puVar1 + 4);
}
