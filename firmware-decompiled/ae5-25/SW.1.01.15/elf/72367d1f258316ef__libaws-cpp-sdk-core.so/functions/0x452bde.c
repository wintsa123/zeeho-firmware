// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_channel_new
// 地址：0x452bde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_channel_new(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("creation_args",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0xce);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("creation_args->event_loop",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0xcf);
  }
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("creation_args->on_setup_completed",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0xd0);
  }
  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x1e8);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x408,"id=%p: Beginning creation and setup of new channel.",puVar1);
    }
    *puVar1 = param_1;
    puVar1[1] = *param_2;
    puVar1[0x14] = param_2[2];
    puVar1[0x15] = param_2[4];
    iVar4 = FUN_00451b6e(puVar1 + 0x30,param_1,5,4);
    if (iVar4 == 0) {
      FUN_00452710(puVar1 + 0x16,2);
      puVar5 = (undefined4 *)aws_mem_calloc(param_1,1,0x38);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1[4] = 0;
        FUN_0045201c(puVar1 + 0x35);
        FUN_0045201c(puVar1 + 0x41);
        puVar1[0x3a] = 0;
        puVar1[0x3b] = 0;
        puVar1[0x3c] = 0;
        puVar1[0x3d] = 0;
        puVar1[0x3e] = 0;
        puVar1[0x3f] = 0;
        *(undefined1 *)(puVar1 + 0x40) = 1;
        if ((char)param_2[5] != '\0') {
          *(undefined1 *)(puVar1 + 0x78) = 1;
          puVar1[0x66] = g_aws_channel_max_fragment_size << 1;
        }
        aws_task_init(puVar1 + 0x46,0x453437,puVar1,"schedule_cross_thread_tasks");
        *puVar5 = param_1;
        puVar5[1] = puVar1;
        puVar5[2] = param_2[1];
        puVar5[3] = param_2[3];
        aws_task_init(puVar5 + 4,0x45296d,puVar5,"on_channel_setup_complete");
        aws_event_loop_schedule_task_now(*param_2,puVar5 + 4);
        return puVar1;
      }
    }
    FUN_00452bb0(puVar1);
  }
  return (undefined4 *)0x0;
}
