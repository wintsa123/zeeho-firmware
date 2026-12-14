// 功能：由用户线程激活 H2 流：加锁 connection+stream，若流 ID 尚未分配则检查连接错误并调用 aws_http_connection_get_next_stream_id，把流加入待激活链表并置首个活动标志；解锁后初始化流任务引用，写流任务字段并调度通道任务；连接已出错时记录失败日志并返回 -1
// 名称：aws_h2_stream_activate
// 地址：0x437f36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_stream_activate(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  char local_11;

  iVar3 = *(int *)(param_1 + 8);
  local_11 = '\0';
  FUN_004341d4(param_1,iVar3);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = *(int *)(iVar3 + 0x2b0);
    if (iVar5 == 0) {
      uVar4 = aws_http_connection_get_next_stream_id(iVar3);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      if (*(int *)(param_1 + 0xc) != 0) {
        local_11 = *(char *)(iVar3 + 0x2a4);
        *(undefined1 *)(iVar3 + 0x2a4) = 1;
        FUN_004334f0(iVar3 + 0x254,param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0x168) = 1;
      }
      FUN_00434228(param_1,iVar3);
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        FUN_00432f26(param_1 + 0x2c,1);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xc);
        if (local_11 != '\x01') {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,6,0x801,"id=%p: %s",iVar3,"Scheduling cross-thread work task");
          }
          aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),iVar3 + 0x50);
        }
        uVar4 = 0;
      }
    }
    else {
      FUN_00434228(param_1,iVar3);
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
        pcVar6 = *(code **)*piVar1;
        uVar4 = aws_error_name(iVar5);
        (*pcVar6)(piVar1,2,0x801,
                  "id=%p: Failed to activate the stream id=%p, new streams are not allowed now. error %d (%s)"
                  ,iVar3,param_1,iVar5,uVar4);
      }
      uVar4 = FUN_00432e88(iVar5);
    }
  }
  else {
    FUN_00434228(param_1,iVar3);
    uVar4 = 0;
  }
  return uVar4;
}
