// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_calloc 的调用。
// 名称：s_on_server_connection_result
// 地址：0x456e78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_on_server_connection_result(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  undefined1 uStack_2c;
  undefined3 uStack_2b;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = param_4;
  FUN_004567dc(param_4);
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x409), 4 < uVar1))
  {
    (**(code **)*local_18)
              (local_18,5,0x409,"id=%p: server connection on socket %p completed with error %d.",
               *local_14,param_1,param_2);
  }
  if (param_2 == 0) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x409), 5 < uVar1)) {
      (**(code **)*local_1c)
                (local_1c,6,0x409,
                 "id=%p: creating a new channel for incoming connection using socket %p.",*local_14,
                 param_1);
    }
    local_20 = (int *)aws_mem_calloc(*(undefined4 *)*local_14,1,0x10);
    if (local_20 != (int *)0x0) {
      *(undefined1 *)(local_20 + 3) = 0;
      local_20[1] = (int)param_3;
      local_20[2] = (int)local_14;
      local_40 = aws_event_loop_group_get_next_loop(*(undefined4 *)(*local_14 + 4));
      uStack_3c = 0x456bb1;
      local_38 = 0x456d99;
      local_34 = local_20;
      local_30 = local_20;
      _uStack_2c = CONCAT31((int3)((uint)*(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 8),
                            *(undefined1 *)(local_20[2] + 0x199));
      local_24 = local_40;
      iVar2 = aws_socket_assign_to_event_loop(param_3,local_40);
      if (iVar2 == 0) {
        iVar2 = aws_channel_new(*(undefined4 *)*local_14,&local_40);
        *local_20 = iVar2;
        if (*local_20 != 0) {
          return;
        }
        aws_mem_release(*(undefined4 *)*local_14,local_20);
      }
      else {
        aws_mem_release(*(undefined4 *)*local_14,local_20);
      }
    }
    pcVar4 = (code *)local_14[0x4a];
    iVar2 = *local_14;
    uVar3 = aws_last_error();
    (*pcVar4)(iVar2,uVar3,0,local_14[0x65]);
    local_28 = *param_3;
    aws_socket_clean_up(param_3);
    aws_mem_release(local_28,param_3);
    FUN_00456866(local_14);
  }
  else {
    (*(code *)local_14[0x4a])(*local_14,param_2,0,local_14[0x65]);
    FUN_00456866(local_14);
  }
  return;
}
