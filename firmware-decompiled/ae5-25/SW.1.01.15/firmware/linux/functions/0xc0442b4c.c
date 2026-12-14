// 功能：进入 rcu_sync 临界区：递增读者计数，首次进入时置 GP_ENTER、启动 RCU 宽限期并等待进入 PASSIVE
// 名称：rcu_sync_enter
// 地址：0xc0442b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_enter(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [24];

  disableIRQinterrupts();
  iVar3 = *param_1;
  iVar2 = param_1[1];
  param_1[1] = iVar2 + 1;
  if (iVar3 == 0) {
    *param_1 = 1;
  }
  enableIRQinterrupts();
  if (iVar2 != 0 && iVar3 == 0) {
LAB_c0442bda:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0442bda);
    (*pcVar1)();
  }
  if (iVar3 == 0) {
    (**(code **)(&DAT_c06d08e4 + param_1[7] * 0xc))();
    *param_1 = 2;
    __wake_up(param_1 + 2,3,0,0);
  }
  else if (iVar2 == 0) {
    if (*param_1 != 2) goto LAB_c0442bda;
  }
  else if (*param_1 != 2) {
    init_wait_entry(auStack_24);
    while (prepare_to_wait_event(param_1 + 2,auStack_24,2), *param_1 != 2) {
      schedule();
    }
    finish_wait(param_1 + 2,auStack_24);
    return;
  }
  return;
}
