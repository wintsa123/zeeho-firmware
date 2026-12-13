// 功能：功能未能确认；可见对 get_task_cred_part_0、call_rcu_sched 的调用。
// 名称：__put_cred
// 地址：0xc0430ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_cred(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_8;

  uStack_8 = param_4;
  if (*param_1 == 0) {
    iVar3 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
    piVar2 = *(int **)(iVar3 + 0x308);
    if (param_1 != piVar2) {
      if (param_1 == *(int **)(iVar3 + 0x304)) {
                    /* WARNING: Subroutine does not return */
        get_task_cred_part_0();
      }
      if (param_1[0x1c] == 0) {
        call_rcu_sched(param_1 + 0x1c,0xc0430b49,piVar2,param_4);
        return;
      }
      put_cred_rcu();
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0430d26);
  (*pcVar1)();
}
