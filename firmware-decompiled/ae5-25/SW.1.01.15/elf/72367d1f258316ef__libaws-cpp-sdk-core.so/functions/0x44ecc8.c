// 功能：创建响应消息：调用 0x44eb44 创建基础对象，建立状态码字段区并把初始状态码设为 -1，记录协议版本
// 名称：FUN_0044ecc8
// 地址：0x44ecc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044ecc8(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x230);
  }
  iVar1 = FUN_0044eb44(param_1,0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x20) = iVar1 + 0x14;
    **(undefined4 **)(iVar1 + 0x20) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
  }
  return iVar1;
}
