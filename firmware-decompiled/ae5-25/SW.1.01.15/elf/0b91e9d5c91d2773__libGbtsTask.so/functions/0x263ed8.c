// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 timer_cancel、CsrPmemFree、memset、CH_Reset、dm_sm_acl_reset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00263ed8
// 地址：0x263ed8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00263ed8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_1 + 0x28);
  if (*(int *)(param_1 + 0x34) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    CsrPmemFree();
  }
  memset((void *)(param_1 + 0x1e),0,0x96);
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xa240;
  CH_Reset(param_1 + 0x58);
  dm_sm_acl_reset(param_1 + 0x48);
  dm_acl_policy_reset(param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x20) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
