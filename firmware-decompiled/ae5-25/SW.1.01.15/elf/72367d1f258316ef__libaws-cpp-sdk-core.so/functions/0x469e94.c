// 功能：功能未能确认；可见对 s2n_connection_get_delay、aws_channel_current_clock_time 的调用。
// 名称：FUN_00469e94
// 地址：0x469e94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469e94(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  *(int *)(local_c + 0x158) = param_2;
  *(undefined4 *)(local_c + 0x15c) = param_3;
  local_18 = s2n_connection_get_delay(*(undefined4 *)(local_c + 0x78));
  local_28 = 0;
  iVar1 = aws_channel_current_clock_time(*(undefined4 *)(param_2 + 4),&local_28);
  if (iVar1 == 0) {
    local_20 = FUN_0046741a((undefined4)local_18,local_18._4_4_,(undefined4)local_28,local_28._4_4_)
    ;
    aws_channel_schedule_task_future
              (*(undefined4 *)(param_2 + 4),local_c + 0x118,(int)local_20,
               (int)((ulonglong)local_20 >> 0x20));
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
