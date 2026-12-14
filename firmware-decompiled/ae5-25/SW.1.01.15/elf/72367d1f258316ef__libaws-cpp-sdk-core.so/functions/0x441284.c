// 功能：释放一条待写数据项：先调用其可选回调，再释放输入流并归还项内存
// 名称：FUN_00441284
// 地址：0x441284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00441284(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x198);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("write",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x199);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    (**(code **)(param_2 + 0xc))(param_1,param_3,*(undefined4 *)(param_2 + 0x10));
  }
  if (*(int *)(param_2 + 8) != 0) {
    aws_input_stream_release(*(undefined4 *)(param_2 + 8));
  }
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_2);
  return;
}
