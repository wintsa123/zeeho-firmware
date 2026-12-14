// 功能：激活 H1 流：加锁检查连接无错误且流未分配 id 后申请下一个流 id，把流挂入新建流链表，设置调度标志并在需要时用 aws_channel_schedule_task_now 调度连接跨线程任务
// 名称：aws_h1_stream_activate
// 地址：0x42a2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_stream_activate(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  bool bVar7;

  iVar3 = *(int *)(param_1 + 8);
  aws_h1_connection_lock_synced_data(iVar3);
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(iVar3 + 0x1a0) == 0) {
      uVar4 = aws_http_connection_get_next_stream_id(iVar3);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      if (*(int *)(param_1 + 0xc) == 0) {
        aws_h1_connection_unlock_synced_data(iVar3);
        uVar4 = 0xffffffff;
      }
      else {
        *(undefined4 *)(param_1 + 0x1a4) = 1;
        FUN_004298a0(iVar3 + 0x18c,param_1 + 0xb0);
        bVar7 = (*(byte *)(iVar3 + 0x1a4) & 1) != 1;
        if (bVar7) {
          *(byte *)(iVar3 + 0x1a4) = *(byte *)(iVar3 + 0x1a4) | 1;
        }
        aws_h1_connection_unlock_synced_data(iVar3);
        FUN_00429180(param_1 + 0x2c,1);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xc);
        if (bVar7) {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,6,0x801,"id=%p: Scheduling connection cross-thread work task.",iVar3);
          }
          aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),iVar3 + 0x90);
        }
        else {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,6,0x801,
                       "id=%p: Connection cross-thread work task was already scheduled",iVar3);
          }
        }
        uVar4 = 0;
      }
    }
    else {
      aws_h1_connection_unlock_synced_data(iVar3);
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
        pcVar5 = *(code **)*piVar1;
        uVar6 = *(undefined4 *)(iVar3 + 0x1a0);
        uVar4 = aws_error_name(*(undefined4 *)(iVar3 + 0x1a0));
        (*pcVar5)(piVar1,2,0x801,
                  "id=%p: Failed to activate the stream id=%p, new streams are not allowed now. error %d (%s)"
                  ,iVar3,param_1,uVar6,uVar4);
      }
      uVar4 = FUN_00428868(*(undefined4 *)(iVar3 + 0x1a0));
    }
  }
  else {
    aws_h1_connection_unlock_synced_data(iVar3);
    uVar4 = 0;
  }
  return uVar4;
}
