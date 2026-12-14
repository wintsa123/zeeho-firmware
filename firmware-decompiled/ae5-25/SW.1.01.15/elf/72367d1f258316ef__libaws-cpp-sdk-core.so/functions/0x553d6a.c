// 功能：新建分区信息对象并置零字段；入参 param_1、param_2、param_3，主要调用 aws_mem_calloc，返回状态码（0 成功、-1 失败等）。
// 名称：aws_partition_info_new
// 地址：0x553d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_partition_info_new(int param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x30);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x18);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  return piVar1;
}
