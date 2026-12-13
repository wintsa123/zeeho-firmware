// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：aws_pkcs11_lib_get_function_list
// 地址：0x473a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_lib_get_function_list(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
