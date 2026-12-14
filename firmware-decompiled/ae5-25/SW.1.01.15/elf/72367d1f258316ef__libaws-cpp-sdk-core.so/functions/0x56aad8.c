// 功能：清理条件变量：断言指针非空，若初始化标志有效则调用 pthread_cond_destroy，最后 memset 0x38 字节清零对象。
// 名称：aws_condition_variable_clean_up
// 地址：0x56aad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_condition_variable_clean_up(pthread_cond_t *param_1)

{
  if (param_1 == (pthread_cond_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_variable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x25);
  }
  if (param_1[1].__size[0] != '\0') {
    pthread_cond_destroy(param_1);
  }
  memset(param_1,0,0x38);
  return;
}
