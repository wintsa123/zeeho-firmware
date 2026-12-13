// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：aws_tls_signature_algorithm_str
// 地址：0x46f05c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_tls_signature_algorithm_str(int param_1)

{
  char *pcVar1;

  if (param_1 == 1) {
    pcVar1 = "RSA";
  }
  else if (param_1 == 2) {
    pcVar1 = "ECDSA";
  }
  else {
    pcVar1 = "<UNKNOWN SIGNATURE ALGORITHM>";
  }
  return pcVar1;
}
