// 功能：功能未能确认；可见对 aws_fatal_assert、__aeabi_uidivmod 的调用。
// 名称：FUN_0045118c
// 地址：0x45118c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0045118c(int param_1,uint param_2)

{
  int extraout_r1;
  int iVar1;

  if (*(uint *)(param_1 + 0x10) <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("index < context->dynamic_table.buffer_capacity",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                     ,0xbe);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  __aeabi_uidivmod(*(int *)(param_1 + 0x18) + param_2,*(undefined4 *)(param_1 + 0x10));
  return extraout_r1 * 0x14 + iVar1;
}
