// 功能：查询缓存条目数：断言缓存非空，调用虚函数表偏移0x14的 get_element_count 回调返回数量。
// 名称：aws_cache_get_element_count
// 地址：0x55fac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_get_element_count(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,0x21);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1);
  return uVar1;
}
