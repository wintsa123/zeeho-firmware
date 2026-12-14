// 功能：释放引用计数：对计数原子减 1，旧值为 0 触发断言；旧值为 1 时调用偏移 8 的销毁回调并传入对象指针，最后返回旧值减 1。
// 名称：aws_ref_count_release
// 地址：0x56dcb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_ref_count_release(int param_1)

{
  int iVar1;

  iVar1 = FUN_0056db4e(param_1,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_value > 0 && \"refcount has gone negative\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/ref_count.c"
                     ,0x1b);
  }
  if (iVar1 == 1) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4));
  }
  return iVar1 + -1;
}
