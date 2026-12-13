// 功能：功能未能确认；可见对 aws_fatal_assert、abort 的调用。
// 名称：aws_register_log_subject_info_list
// 地址：0x569b28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_register_log_subject_info_list(int *param_1)

{
  uint param2;
  int *piVar1;
  uint local_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x185);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list->subject_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x186);
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_subject_list->count",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x187);
  }
  param2 = *(uint *)*param_1 >> 10;
  for (local_c = 0; local_c < (uint)param_1[1]; local_c = local_c + 1) {
    piVar1 = (int *)(local_c * 0xc + *param_1);
    if (local_c + *(uint *)*param_1 != *piVar1) {
      fprintf(stderr,"\"%s\" is at wrong index in aws_log_subject_info[]\n",(char *)piVar1[1]);
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_00644524,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                       ,0x192);
    }
  }
  if (0x1f < param2) {
    fprintf(stderr,"Bad log subject slot index 0x%016x\n",param2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int **)(&DAT_00692a70 + param2 * 4) = param_1;
  return;
}
