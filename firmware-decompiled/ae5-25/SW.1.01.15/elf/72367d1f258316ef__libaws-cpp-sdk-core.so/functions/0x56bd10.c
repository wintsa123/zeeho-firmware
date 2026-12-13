// 功能：功能未能确认；可见对 sysconf、aws_fatal_assert 的调用。
// 名称：aws_system_info_processor_count
// 地址：0x56bd10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

long aws_system_info_processor_count(void)

{
  long lVar1;

  lVar1 = sysconf(0x54);
  if (lVar1 < 0) {
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("nprocs >= 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                       ,0x22);
    }
    lVar1 = 0;
  }
  return lVar1;
}
