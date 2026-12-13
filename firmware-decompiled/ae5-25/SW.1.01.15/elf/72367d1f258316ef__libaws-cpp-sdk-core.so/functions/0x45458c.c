// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：FUN_0045458c
// 地址：0x45458c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045458c(int param_1)

{
  char cVar1;
  int *piVar2;
  int local_c;

  cVar1 = aws_channel_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x42d);
  }
  for (local_c = *(int *)(param_1 + 8); local_c != 0; local_c = *(int *)(local_c + 0xc)) {
    piVar2 = *(int **)(local_c + 0x10);
    if ((piVar2 != (int *)0x0) && (*(int *)(*piVar2 + 0x1c) != 0)) {
      (**(code **)(*piVar2 + 0x1c))(piVar2);
    }
  }
  return;
}
