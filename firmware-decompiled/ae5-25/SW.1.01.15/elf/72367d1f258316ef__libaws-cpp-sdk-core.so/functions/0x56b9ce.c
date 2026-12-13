// 功能：功能未能确认；可见对 aws_fatal_assert、pthread_mutex_destroy 的调用。
// 名称：aws_mutex_clean_up
// 地址：0x56b9ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mutex_clean_up(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/mutex.c"
                     ,0xc);
  }
  if (param_1[1].__size[0] != '\0') {
    pthread_mutex_destroy(param_1);
  }
  memset(param_1,0,0x1c);
  return;
}
