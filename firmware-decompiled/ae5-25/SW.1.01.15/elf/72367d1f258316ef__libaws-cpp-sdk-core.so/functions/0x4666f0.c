// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_subscribe_to_io_events 的调用。
// 名称：aws_socket_assign_to_event_loop
// 地址：0x4666f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_assign_to_event_loop(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;

  if (*(int *)(param_1 + 0x100) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x402,_FUN_004667f4 + 0x466740,param_1,*(undefined4 *)(param_1 + 0xf8),
                 param_2);
    }
    *(undefined4 *)(param_1 + 0x100) = param_2;
    iVar5 = *(int *)(param_1 + 0x120);
    *(undefined1 *)(iVar5 + 0x5d) = 1;
    iVar3 = aws_event_loop_subscribe_to_io_events
                      (param_2,param_1 + 0xf8,3,FUN_004667f4 + 0x466770,param_1);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
        pcVar6 = *(code **)*piVar1;
        uVar7 = *(undefined4 *)(param_1 + 0xf8);
        uVar4 = aws_last_error();
        (*pcVar6)(piVar1,2,0x402,"id=%p fd=%d: assigning to event loop %p failed with error %d",
                  param_1,uVar7,param_2,uVar4);
      }
      *(undefined1 *)(iVar5 + 0x5d) = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = FUN_00462820(0x403);
  }
  return uVar4;
}
