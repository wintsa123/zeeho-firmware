// 功能：功能未能确认；可见对 aws_mem_calloc、aws_task_init 的调用。
// 名称：FUN_0045ce66
// 地址：0x45ce66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045ce66(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = aws_mem_calloc(*param_1,1,0x28);
  aws_task_init(uVar1,0x45ce39,param_2,"async_purge_host_callback_task");
  iVar2 = aws_event_loop_group_get_next_loop(param_1[0xd]);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("loop != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x11e);
  }
  aws_event_loop_schedule_task_now(iVar2,uVar1);
  return;
}
