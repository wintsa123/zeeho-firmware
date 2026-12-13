// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：aws_signing_algorithm_to_string
// 地址：0x41fcbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_signing_algorithm_to_string(uint param_1)

{
  if (param_1 == 2) {
    return "SigV4S3Express";
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      return "SigV4";
    }
    if (param_1 == 1) {
      return "SigV4Asymmetric";
    }
  }
  return "Unknown";
}
