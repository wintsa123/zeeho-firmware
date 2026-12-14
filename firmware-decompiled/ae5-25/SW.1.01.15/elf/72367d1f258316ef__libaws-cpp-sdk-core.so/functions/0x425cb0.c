// 功能：批量处理待获取连接队列：循环从队列取出请求，若已带错误则记录日志；否则取得 channel，不在该 channel 线程时调度获取任务后返回，在则记录成功日志；随后调用完成回调并释放请求节点。
// 名称：FUN_00425cb0
// 地址：0x425cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425cb0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  do {
    cVar1 = FUN_00424db8(param_1);
    if (cVar1 == '\x01') {
      return;
    }
    iVar2 = FUN_00425698(param_1);
    if (*(int *)(iVar2 + 0x18) == 0) {
      iVar3 = (**(code **)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0x18))(*(undefined4 *)(iVar2 + 0x14))
      ;
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("channel",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                         ,0x1b6);
      }
      cVar1 = (**(code **)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0x14))(iVar3);
      if (cVar1 != '\x01') {
        aws_channel_task_init(iVar2 + 0x1c,0x425bd1,iVar2 + -4,"s_connection_acquisition_task");
        aws_channel_schedule_task_now(iVar3,iVar2 + 0x1c);
        return;
      }
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x806), 4 < uVar5)) {
        (**(code **)*piVar4)
                  (piVar4,5,0x806,
                   "id=%p: Successfully completed connection acquisition with connection id=%p",
                   *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14));
      }
    }
    else {
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x806), 2 < uVar5)) {
        pcVar7 = *(code **)*piVar4;
        uVar8 = *(undefined4 *)(iVar2 + 8);
        uVar9 = *(undefined4 *)(iVar2 + 0x18);
        uVar6 = aws_error_str(*(undefined4 *)(iVar2 + 0x18));
        (*pcVar7)(piVar4,3,0x806,
                  "id=%p: Failed to complete connection acquisition with error_code %d(%s)",uVar8,
                  uVar9,uVar6);
      }
    }
    (**(code **)(iVar2 + 0xc))
              (*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
               *(undefined4 *)(iVar2 + 0x10));
    aws_mem_release(param_2,iVar2 + -4);
  } while( true );
}
