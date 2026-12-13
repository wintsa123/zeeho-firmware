// 功能：功能未能确认；可见对 aws_fatal_assert、aws_event_loop_subscribe_to_io_events 的调用。
// 名称：aws_socket_start_accept
// 地址：0x46529c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_start_accept(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("on_accept_result",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x437);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("accept_loop",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x438);
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    if (*(int *)(param_1 + 0x108) == 0x20) {
      *(int *)(param_1 + 0x118) = param_3;
      *(undefined4 *)(param_1 + 0x11c) = param_4;
      *(int *)(param_1 + 0x100) = param_2;
      iVar5 = *(int *)(param_1 + 0x120);
      *(undefined1 *)(iVar5 + 0x5e) = 1;
      *(undefined1 *)(iVar5 + 0x5d) = 1;
      iVar4 = aws_event_loop_subscribe_to_io_events
                        (*(undefined4 *)(param_1 + 0x100),param_1 + 0xf8,1,0x464df5,param_1);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2))
        {
          (**(code **)*piVar1)
                    (piVar1,2,0x402,"id=%p fd=%d: failed to subscribe to event-loop %p.",param_1,
                     *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0x100));
        }
        *(undefined1 *)(iVar5 + 0x5e) = 0;
        *(undefined1 *)(iVar5 + 0x5d) = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        uVar3 = 0xffffffff;
      }
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,2,0x402,
                   "id=%p fd=%d: invalid state for start_accept operation. You must call listen first."
                   ,param_1,*(undefined4 *)(param_1 + 0xf8));
      }
      uVar3 = FUN_00462820(0x420);
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,"id=%p fd=%d: is already assigned to event-loop %p.",param_1,
                 *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0x100));
    }
    uVar3 = FUN_00462820(0x403);
  }
  return uVar3;
}
