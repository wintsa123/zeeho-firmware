// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_retry_strategy_new_exponential_backoff
// 地址：0x459f7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_retry_strategy_new_exponential_backoff(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("config",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x14b);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("config->el_group",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x14c);
  }
  if (3 < (uint)param_2[4]) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("config->jitter_mode <= AWS_EXPONENTIAL_BACKOFF_JITTER_DECORRELATED",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x14d);
  }
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("config->max_retries",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x14e);
  }
  if ((((uint)param_2[1] < 0x40) && (*param_2 != 0)) && ((uint)param_2[4] < 4)) {
    puVar6 = (undefined4 *)aws_mem_calloc(param_1,1,0x3c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40c), 3 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,4,0x40c,
                   "id=%p: Initializing exponential backoff retry strategy with scale factor: %u jitter mode: %d and max retries %zu"
                   ,puVar6,param_2[2],param_2[4],param_2[1]);
      }
      *puVar6 = param_1;
      puVar6[3] = puVar6;
      puVar6[1] = &PTR_FUN_00459738_1_00673fac;
      FUN_004593a4(puVar6 + 2,1);
      iVar4 = param_2[1];
      iVar5 = param_2[2];
      iVar7 = param_2[3];
      puVar6[4] = *param_2;
      puVar6[5] = iVar4;
      puVar6[6] = iVar5;
      puVar6[7] = iVar7;
      iVar4 = param_2[5];
      iVar5 = param_2[6];
      iVar7 = param_2[7];
      puVar6[8] = param_2[4];
      puVar6[9] = iVar4;
      puVar6[10] = iVar5;
      puVar6[0xb] = iVar7;
      puVar6[0xc] = param_2[8];
      uVar3 = aws_ref_count_acquire(puVar6[4] + 0x18);
      puVar6[4] = uVar3;
      if ((puVar6[9] == 0) && (puVar6[10] == 0)) {
        puVar6[10] = 0x459f57;
      }
      if (puVar6[5] == 0) {
        puVar6[5] = 5;
      }
      if (puVar6[6] == 0) {
        puVar6[6] = 500;
      }
      if (puVar6[7] == 0) {
        puVar6[7] = 0x14;
      }
      if (param_2[8] != 0) {
        uVar3 = ((undefined4 *)param_2[8])[1];
        puVar6[0xd] = *(undefined4 *)param_2[8];
        puVar6[0xe] = uVar3;
      }
    }
  }
  else {
    FUN_00459300(0x22);
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}
