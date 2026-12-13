// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：aws_http_connection_get_version
// 地址：0x4241ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_get_version(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
