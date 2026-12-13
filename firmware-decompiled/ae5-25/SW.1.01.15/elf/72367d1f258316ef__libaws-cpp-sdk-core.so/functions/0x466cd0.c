// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_logger_get 的调用。
// 名称：aws_socket_write
// 地址：0x466cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_write(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  cVar1 = aws_event_loop_thread_is_callers_thread(param_1[0x40]);
  if (cVar1 == '\x01') {
    if ((param_1[0x42] & 8) == 0) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x402), 1 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,2,0x402,"id=%p fd=%d: cannot write to because it is not connected",param_1
                   ,param_1[0x3e]);
      }
      uVar2 = FUN_00462820(0x41c);
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("written_fn",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                         ,0x750);
      }
      uVar2 = param_1[0x48];
      puVar5 = (undefined4 *)aws_mem_calloc(*param_1,1,0x20);
      if (puVar5 == (undefined4 *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        puVar5[6] = *param_2;
        puVar5[2] = param_3;
        puVar5[3] = param_4;
        uVar6 = param_2[1];
        *puVar5 = *param_2;
        puVar5[1] = uVar6;
        FUN_00462df8(uVar2,puVar5 + 4);
        uVar2 = FUN_00466070(param_1,puVar5);
      }
    }
  }
  else {
    uVar2 = FUN_00462820(0x40f);
  }
  return uVar2;
}
