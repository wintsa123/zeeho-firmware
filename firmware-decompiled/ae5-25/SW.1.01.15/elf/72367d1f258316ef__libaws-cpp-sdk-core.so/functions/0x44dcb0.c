// 功能：创建 HTTP 头集合：分配 0x1c 字节结构，保存分配器，初始化引用计数与初始容量 16、元素大小 0x14 的头数组，失败时释放对象返回空
// 名称：aws_http_headers_new
// 地址：0x44dcb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_headers_new(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x30);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x1c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    FUN_0044dbf4(piVar1 + 6,1);
    iVar2 = FUN_0044cda0(piVar1 + 1,param_1,0x10,0x14);
    if (iVar2 == 0) {
      return piVar1;
    }
    aws_mem_release(*piVar1,piVar1);
  }
  return (int *)0x0;
}
