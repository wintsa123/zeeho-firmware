// 功能：释放 HTTP 头集合的引用：引用计数归零时清空并释放各头复制内存、清理数组容器并释放对象内存
// 名称：aws_http_headers_release
// 地址：0x44dd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_headers_release(int *param_1)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!headers || headers->alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x48);
  }
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0044db86(param_1 + 6,1);
    if (iVar1 == 1) {
      aws_http_headers_clear(param_1);
      FUN_0044cfbe(param_1 + 1);
      aws_mem_release(*param_1,param_1);
    }
    else if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("prev_refcount != 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                       ,0x53);
    }
  }
  return;
}
