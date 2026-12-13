// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_lru_cache_use_lru_element
// 地址：0x56a582
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_lru_cache_use_lru_element(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,100);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache->impl",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x65);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x2c))(param_1);
  return uVar1;
}
