// 功能：功能未能确认；可见对 aws_logger_get、aws_fatal_assert 的调用。
// 名称：aws_socket_subscribe_to_readable_events
// 地址：0x46681a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_subscribe_to_readable_events(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x402," id=%p fd=%d: subscribing to readable events",param_1,
               *(undefined4 *)(param_1 + 0xf8));
  }
  if ((*(uint *)(param_1 + 0x108) & 4) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,
                 "id=%p fd=%d: can\'t subscribe to readable events since the socket is not connected"
                 ,param_1,*(undefined4 *)(param_1 + 0xf8));
    }
    uVar3 = FUN_00462820(0x41c);
  }
  else if (*(int *)(param_1 + 0x10c) == 0) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("on_readable",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                       ,0x6ec);
    }
    *(undefined4 *)(param_1 + 0x110) = param_3;
    *(int *)(param_1 + 0x10c) = param_2;
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,
                 "id=%p fd=%d: can\'t subscribe to readable events since it is already subscribed",
                 param_1,*(undefined4 *)(param_1 + 0xf8));
    }
    uVar3 = FUN_00462820(0x410);
  }
  return uVar3;
}
