// 功能：功能未能确认；可见对 fwrite、aws_fatal_assert 的调用。
// 名称：aws_common_fatal_assert_library_initialized
// 地址：0x560080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_common_fatal_assert_library_initialized(void)

{
  if ((DAT_006929a4 != '\x01') &&
     (fwrite("aws_common_library_init() must be called before using any functionality in aws-c-common."
             ,1,0x58,stderr), DAT_006929a4 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("s_common_library_initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/common.c"
                     ,0x191);
  }
  return;
}
