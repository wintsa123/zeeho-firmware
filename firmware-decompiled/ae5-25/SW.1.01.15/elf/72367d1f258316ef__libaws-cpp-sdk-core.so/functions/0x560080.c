// 功能：断言公共库已初始化：若全局初始化标志未置位，先向 stderr 输出必须先调用 aws_common_library_init 的提示，再触发致命断言。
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
