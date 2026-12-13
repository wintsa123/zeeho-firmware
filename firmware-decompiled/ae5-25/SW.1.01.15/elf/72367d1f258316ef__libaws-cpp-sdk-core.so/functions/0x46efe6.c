// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：aws_tls_hash_algorithm_str
// 地址：0x46efe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_tls_hash_algorithm_str(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 1:
    pcVar1 = "SHA1";
    break;
  case 2:
    pcVar1 = "SHA224";
    break;
  case 3:
    pcVar1 = "SHA256";
    break;
  case 4:
    pcVar1 = "SHA384";
    break;
  case 5:
    pcVar1 = "SHA512";
    break;
  default:
    pcVar1 = "<UNKNOWN HASH ALGORITHM>";
  }
  return pcVar1;
}
