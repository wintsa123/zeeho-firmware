// 功能：断言 socket 处理程序不会收到 process_read_message 调用
// 名称：FUN_0046bcac
// 地址：0x46bcac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046bcac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), iVar2 != 0)) {
    (**(code **)*piVar1)
              (piVar1,1,0x403,
               "id=%p: process_read_message called on socket handler. This should never happen",
               param_1);
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert(&DAT_005c3c4c,
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/socket_channel_handler.c"
                   ,0x2e);
}
