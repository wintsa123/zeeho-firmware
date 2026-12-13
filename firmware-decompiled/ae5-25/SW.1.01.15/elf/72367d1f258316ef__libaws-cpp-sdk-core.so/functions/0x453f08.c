// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_channel_slot_shutdown
// 地址：0x453f08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_shutdown(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("slot->handler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x379);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 5 < uVar2)) {
    if (param_2 == 0) {
      pcVar3 = "read";
    }
    else {
      pcVar3 = "write";
    }
    (**(code **)*piVar1)
              (piVar1,6,0x408,
               "id=%p: shutting down slot %p, with handler %p in %s direction with error code %d",
               *(undefined4 *)(param_1 + 4),param_1,*(undefined4 *)(param_1 + 0x10),pcVar3,param_3);
  }
  uVar4 = aws_channel_handler_shutdown
                    (*(undefined4 *)(param_1 + 0x10),param_1,param_2,param_3,param_4);
  return uVar4;
}
