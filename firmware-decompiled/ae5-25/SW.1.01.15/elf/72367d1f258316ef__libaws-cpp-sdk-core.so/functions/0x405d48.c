// 功能：功能未能确认；可见对 aws_default_allocator、aws_auth_library_init 的调用。
// 名称：aws_s3_library_init
// 地址：0x405d48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_s3_library_init(int param_1)

{
  if (DAT_006893cc == '\0') {
    if (param_1 == 0) {
      DAT_006893d0 = aws_default_allocator();
    }
    else {
      DAT_006893d0 = param_1;
    }
    aws_auth_library_init(DAT_006893d0);
    aws_http_library_init(DAT_006893d0);
    aws_register_error_info(&DAT_00671ffc);
    aws_register_log_subject_info_list(&DAT_0067204c);
    DAT_006893d4 = aws_s3_platform_info_loader_new(param_1);
    if (DAT_006893d4 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("s_loader",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-s3/source/s3.c"
                       ,99);
    }
    DAT_006893cc = '\x01';
  }
  return;
}
