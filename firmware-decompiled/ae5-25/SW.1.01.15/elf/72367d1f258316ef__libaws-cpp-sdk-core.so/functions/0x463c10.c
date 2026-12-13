// 功能：功能未能确认；可见对 aws_event_loop_unsubscribe_from_io_events、getsockopt 的调用。
// 名称：FUN_00463c10
// 地址：0x463c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00463c10(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  socklen_t local_3c;
  int local_38;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = *(undefined4 *)(param_1 + 0x100);
  local_18 = *(int *)(param_1 + 0x120);
  if (*(char *)(local_18 + 0x5d) != '\0') {
    aws_event_loop_unsubscribe_from_io_events(*(undefined4 *)(param_1 + 0x100),param_1 + 0xf8);
    *(undefined1 *)(local_18 + 0x5d) = 0;
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  local_3c = 4;
  iVar1 = getsockopt(*(int *)(param_1 + 0xf8),1,4,&local_38,&local_3c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    local_2c = *piVar2;
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x402), 4 < uVar3)) {
      (**(code **)*local_30)
                (local_30,5,0x402,"id=%p fd=%d: failed to determine connection error %d",param_1,
                 *(undefined4 *)(param_1 + 0xf8),local_2c);
    }
    local_34 = FUN_00463368(local_2c);
    FUN_00462820(local_34);
    FUN_00463e4c(param_1,local_34);
    uVar4 = 0xffffffff;
  }
  else if (local_38 == 0) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x402), 3 < uVar3)) {
      (**(code **)*local_1c)
                (local_1c,4,0x402,"id=%p fd=%d: connection success",param_1,
                 *(undefined4 *)(param_1 + 0xf8));
    }
    iVar1 = FUN_004638f0(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x108) = 0xc;
      iVar1 = aws_socket_assign_to_event_loop(param_1,local_14);
      if (iVar1 == 0) {
        (**(code **)(param_1 + 0x114))(param_1,0,*(undefined4 *)(param_1 + 0x11c));
        uVar4 = 0;
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x402), 1 < uVar3)) {
          pcVar5 = *(code **)*local_20;
          uVar6 = *(undefined4 *)(param_1 + 0xf8);
          uVar4 = aws_last_error();
          (*pcVar5)(local_20,2,0x402,"id=%p fd=%d: assignment to event loop %p failed with error %d"
                    ,param_1,uVar6,local_14,uVar4);
        }
        uVar4 = aws_last_error();
        FUN_00463e4c(param_1,uVar4);
        uVar4 = 0xffffffff;
      }
    }
    else {
      uVar4 = aws_last_error();
      FUN_00463e4c(param_1,uVar4);
      uVar4 = 0xffffffff;
    }
  }
  else {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x402), 4 < uVar3)) {
      (**(code **)*local_24)
                (local_24,5,0x402,"id=%p fd=%d: connection error %d",param_1,
                 *(undefined4 *)(param_1 + 0xf8),local_38);
    }
    local_28 = FUN_00463368(local_38);
    FUN_00462820(local_28);
    FUN_00463e4c(param_1,local_28);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
