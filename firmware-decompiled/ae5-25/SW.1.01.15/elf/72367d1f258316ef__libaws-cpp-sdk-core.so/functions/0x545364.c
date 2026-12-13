// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00545364
// 地址：0x545364
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00545364(int param_1)

{
  if (param_1 != 0) {
    if (**(int **)(param_1 + 0x4c) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("key_pair->vtable->destroy && \"ECC KEY PAIR destroy function must be included on the vtable\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/ecc.c"
                       ,0x8a);
    }
    (*(code *)**(undefined4 **)(param_1 + 0x4c))(param_1);
  }
  return;
}
