// 功能：功能未能确认；可见对 aws_fatal_assert、s2n_async_pkey_op_set_output 的调用。
// 名称：FUN_004696e4
// 地址：0x4696e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004696e4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_28;

  if ((param_3 != (undefined4 *)0x0) != (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(error_code != 0) ^ (output != ((void *)0))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                     ,0x2dd);
  }
  iVar1 = FUN_00467b80(param_1 + 0x6c,1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("complete_count == 0 && \"TLS key operation marked complete multiple times\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                     ,0x2e1);
  }
  iVar1 = *(int *)(param_1 + 8);
  local_28 = param_2;
  if ((param_3 != (undefined4 *)0x0) &&
     (iVar2 = s2n_async_pkey_op_set_output(*(undefined4 *)(param_1 + 4),param_3[1],*param_3),
     iVar2 != 0)) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x404), 1 < uVar4)) {
      (**(code **)*piVar3)(piVar3,2,0x404,"id=%p: Failed setting output on s2n async pkey op",iVar1)
      ;
    }
    local_28 = 0x26;
  }
  *(int *)(param_1 + 0x68) = local_28;
  aws_channel_task_init(param_1 + 0x28,0x469623,param_1,"tls_key_operation_completion_task");
  aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(iVar1 + 0x80) + 4),param_1 + 0x28);
  return;
}
