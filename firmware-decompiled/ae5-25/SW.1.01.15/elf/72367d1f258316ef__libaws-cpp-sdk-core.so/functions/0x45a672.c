// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：FUN_0045a672
// 地址：0x45a672
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a672(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;

  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("callback->fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xf7);
  }
  uVar2 = param_1[3];
  if (uVar2 == 2) {
    puVar1 = (undefined4 *)aws_mem_calloc(param_2,1,0x58);
    *puVar1 = param_2;
    aws_channel_task_init(puVar1 + 2,0x45a639,puVar1,"aws_future_channel_callback");
    puVar1[0x12] = param_1[2];
    puVar1[0x13] = *param_1;
    puVar1[0x14] = param_1[1];
    aws_channel_schedule_task_now(param_1[2],puVar1 + 2);
  }
  else if (uVar2 < 3) {
    if (uVar2 == 0) {
      (*(code *)*param_1)(param_1[1]);
    }
    else if (uVar2 == 1) {
      puVar1 = (undefined4 *)aws_mem_calloc(param_2,1,0x40);
      *puVar1 = param_2;
      aws_task_init(puVar1 + 2,0x45a609,puVar1,"aws_future_event_loop_callback");
      puVar1[0xc] = param_1[2];
      puVar1[0xd] = *param_1;
      puVar1[0xe] = param_1[1];
      aws_event_loop_schedule_task_now(param_1[2],puVar1 + 2);
    }
  }
  return;
}
