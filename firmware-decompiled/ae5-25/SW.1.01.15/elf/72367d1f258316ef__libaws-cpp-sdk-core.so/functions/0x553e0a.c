// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_endpoints_parameter_new
// 地址：0x553e0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_endpoints_parameter_new(int param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x4a);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x44);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  return piVar1;
}
