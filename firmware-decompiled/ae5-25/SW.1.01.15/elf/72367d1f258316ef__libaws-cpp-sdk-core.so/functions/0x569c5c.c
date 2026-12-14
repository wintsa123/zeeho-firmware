// 功能：注销日志主题信息列表：断言列表指针、条目数组和数量非空，计算槽号并校验不超过 31，失败触发致命断言，成功把全局主题表对应槽清空。
// 名称：aws_unregister_log_subject_info_list
// 地址：0x569c5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_unregister_log_subject_info_list(int *param_1)

{
  uint param2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x1a7);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list->subject_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x1a8);
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list->count",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x1a9);
  }
  param2 = *(uint *)*param_1 >> 10;
  if (0x1f < param2) {
    fprintf(stderr,"Bad log subject slot index 0x%016x\n",param2);
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("false",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x1b2);
  }
  *(undefined4 *)(&DAT_00692a70 + param2 * 4) = 0;
  return;
}
