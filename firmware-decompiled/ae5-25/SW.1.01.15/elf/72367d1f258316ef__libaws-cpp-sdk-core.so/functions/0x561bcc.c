// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00561bcc
// 地址：0x561bcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00561bcc(void)

{
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert(&DAT_00642cec,
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                   ,0x19);
}
