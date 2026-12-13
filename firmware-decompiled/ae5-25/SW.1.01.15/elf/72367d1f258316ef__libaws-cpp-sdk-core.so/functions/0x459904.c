// 功能：功能未能确认；可见对 aws_mem_calloc、aws_logger_get 的调用。
// 名称：FUN_00459904
// 地址：0x459904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00459904(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;

  puVar1 = (undefined4 *)aws_mem_calloc(*param_1,1,0x98);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40c), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x40c,"id=%p: Initializing retry token %p",param_1,puVar1,param_4,param_3,
                 param_2);
    }
    *puVar1 = *param_1;
    puVar1[1] = param_1;
    FUN_004593a4(puVar1 + 2,1);
    aws_retry_strategy_acquire(param_1);
    puVar1[3] = puVar1;
    iVar5 = param_1[3];
    uVar4 = aws_event_loop_group_get_next_loop(*(undefined4 *)(iVar5 + 0x10));
    puVar1[0xd] = uVar4;
    puVar1[6] = *(undefined4 *)(iVar5 + 0x14);
    uVar6 = FUN_004596f8(*(undefined4 *)(iVar5 + 0x18),0,1000,1000000000,0);
    *(undefined8 *)(puVar1 + 8) = uVar6;
    uVar6 = FUN_004596f8(*(undefined4 *)(iVar5 + 0x1c),0,1,1000000000,0);
    *(undefined8 *)(puVar1 + 10) = uVar6;
    puVar1[0xc] = *(undefined4 *)(iVar5 + 0x20);
    puVar1[0xe] = *(undefined4 *)(iVar5 + 0x24);
    puVar1[0xf] = *(undefined4 *)(iVar5 + 0x28);
    puVar1[0x10] = *(undefined4 *)(iVar5 + 0x2c);
    FUN_004593a4(puVar1 + 4,0);
    FUN_004593a4(puVar1 + 5,0);
    puVar1[0x23] = param_3;
    puVar1[0x25] = param_4;
    iVar5 = aws_mutex_init(puVar1 + 0x1c);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!aws_mutex_init(&backoff_retry_token->thread_data.mutex) && \"Retry strategy mutex initialization failed\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                       ,0x9b);
    }
    aws_task_init(puVar1 + 0x12,0x459789,puVar1,"aws_exponential_backoff_retry_task");
    aws_event_loop_schedule_task_now(puVar1[0xd],puVar1 + 0x12);
    uVar4 = 0;
  }
  return uVar4;
}
