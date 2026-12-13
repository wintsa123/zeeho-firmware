// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_0046d488
// 地址：0x46d488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046d488(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = aws_mutex_lock(*(int *)(iVar5 + 0x10) + 0x18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_lock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex lock failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x178);
  }
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40d), 4 < uVar3)) {
    uVar3 = *(uint *)(*(int *)(iVar5 + 0x10) + 0xc);
    (**(code **)*piVar2)
              (piVar2,5,0x40d,
               "token_id=%p: partition=%.*s: recording successful operation and adding %zu units of capacity back to the bucket."
               ,param_1,uVar3 & ~((int)uVar3 >> 0x1f),*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x10)
               ,*(undefined4 *)(iVar5 + 0x20));
  }
  uVar3 = *(int *)(iVar5 + 0x20) + *(int *)(*(int *)(iVar5 + 0x10) + 0x14);
  uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 0x14);
  if (uVar4 <= uVar3) {
    uVar3 = uVar4;
  }
  *(uint *)(*(int *)(iVar5 + 0x10) + 0x14) = uVar3;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40d), 5 < uVar3)) {
    uVar3 = *(uint *)(*(int *)(iVar5 + 0x10) + 0xc);
    (**(code **)*piVar2)
              (piVar2,6,0x40d,"bucket_id=%p: partition=%.*s : new capacity is %zu.",param_1,
               uVar3 & ~((int)uVar3 >> 0x1f),*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x10),
               *(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x14));
  }
  iVar1 = aws_mutex_unlock(*(int *)(iVar5 + 0x10) + 0x18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_unlock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex unlock failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x18b);
  }
  return 0;
}
