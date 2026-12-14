// 功能：增加引用计数并获取对象：对计数原子加 1，若旧值为 0 触发引用计数已失效的致命断言，否则返回对象偏移 4 保存的指针。
// 名称：aws_ref_count_acquire
// 地址：0x56dc76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ref_count_acquire(int param_1)

{
  int iVar1;

  iVar1 = FUN_0056db30(param_1,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_value > 0 && \"refcount has been zero, it\'s invalid to use it again.\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/ref_count.c"
                     ,0x13);
  }
  return *(undefined4 *)(param_1 + 4);
}
