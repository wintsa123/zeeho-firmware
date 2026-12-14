// 功能：放弃未提交的凭据：校验 usage 后递减引用并调用 __put_cred 回收，用于 prepare_creds 后的失败路径。
// 名称：abort_creds
// 地址：0xc0430d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void abort_creds(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    get_task_cred_part_0();
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_cred();
    return;
  }
  return;
}
