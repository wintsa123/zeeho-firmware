// 功能：解析 URI 查询串全部参数：把 URI 的查询字节游标和输出列表传给 aws_query_string_params
// 名称：aws_uri_query_string_params
// 地址：0x571344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uri_query_string_params(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_query_string_params
                    (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),param_2);
  return uVar1;
}
