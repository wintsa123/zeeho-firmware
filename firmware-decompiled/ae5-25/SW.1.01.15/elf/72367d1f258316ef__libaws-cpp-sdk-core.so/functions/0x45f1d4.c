// 功能：断言 io 库已初始化，未初始化时记录日志并触发致命断言
// 名称：aws_io_fatal_assert_library_initialized
// 地址：0x45f1d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_io_fatal_assert_library_initialized(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_00689718 != '\x01') {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x400), iVar2 != 0)) {
      (**(code **)*piVar1)
                (piVar1,1,0x400,
                 "aws_io_library_init() must be called before using any functionality in aws-c-io.")
      ;
    }
    if (DAT_00689718 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("s_io_library_initialized",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/io.c"
                       ,0x182);
    }
  }
  return;
}
