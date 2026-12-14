// 功能：批量添加头数组：逐条调用 aws_http_headers_add_header，任一条失败时回滚并删除已新增的条目，返回 -1；全部成功返回 0
// 名称：aws_http_headers_add_array
// 地址：0x44e380
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_add_array(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  uint local_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x103);
  }
  if ((param_3 != 0) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((count) == 0) || (array))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x104);
  }
  uVar1 = aws_http_headers_count(param_1);
  local_c = 0;
  while( true ) {
    if (param_3 <= local_c) {
      return 0;
    }
    iVar2 = aws_http_headers_add_header(param_1,local_c * 0x14 + param_2);
    if (iVar2 != 0) break;
    local_c = local_c + 1;
  }
  for (local_10 = aws_http_headers_count(param_1); uVar1 < local_10; local_10 = local_10 - 1) {
    FUN_0044e0e8(param_1,local_10 - 1);
  }
  return 0xffffffff;
}
