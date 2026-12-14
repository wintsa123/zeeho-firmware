// 功能：释放 unbound worker_pool：从 idr 删除池，停止管理者与所有 worker，等待引用和 RCU 宽限期后释放池内存，是池引用归零的销毁流程。
// 名称：put_unbound_pool
// 地址：0xc042b394
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_unbound_pool(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 *****pppppuStack_2c;
  undefined4 *****pppppuStack_28;
  undefined1 auStack_24 [24];

  pppppuStack_2c = &pppppuStack_2c;
  uStack_30 = 0;
  iVar1 = param_1[0x68];
  param_1[0x68] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    pppppuStack_28 = pppppuStack_2c;
    if (*param_1 < 0) {
      if (param_1 + 5 == (int *)param_1[5]) {
        if (param_1[2] < 0) {
          piVar2 = (int *)param_1[0x67];
        }
        else {
          idr_remove(&DAT_c0838384);
          piVar2 = (int *)param_1[0x67];
        }
        if (piVar2 != (int *)0x0) {
          iVar1 = param_1[0x66];
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 4) = piVar2;
          }
          param_1[0x66] = 0;
          param_1[0x67] = 0;
        }
        disableIRQinterrupts();
        uVar3 = param_1[3];
        if ((int)(uVar3 << 0x1f) < 0) {
          init_wait_entry(auStack_24,0);
          while (prepare_to_wait_event(&DAT_c0808aa0,auStack_24,2), param_1[3] << 0x1f < 0) {
            enableIRQinterrupts();
            schedule();
            disableIRQinterrupts();
          }
          finish_wait(&DAT_c0808aa0,auStack_24);
          uVar3 = param_1[3];
        }
        piVar2 = (int *)param_1[9];
        param_1[3] = uVar3 | 1;
        while ((param_1 + 9 != piVar2 && (param_1[9] != 0))) {
          destroy_worker();
          piVar2 = (int *)param_1[9];
        }
        if (param_1[7] == 0) {
          if (param_1[8] != 0) {
            warn_slowpath_null("kernel/workqueue.c",0xcda);
          }
        }
        else {
          warn_slowpath_null("kernel/workqueue.c",0xcda);
        }
        enableIRQinterrupts();
        mutex_lock(param_1 + 0x58);
        if (param_1 + 0x5b != (int *)param_1[0x5b]) {
          param_1[0x5d] = (int)&uStack_30;
        }
        mutex_unlock(param_1 + 0x58);
        if (param_1[0x5d] != 0) {
          wait_for_completion();
        }
        del_timer(param_1 + 0xb);
        del_timer(param_1 + 0x11);
        call_rcu_sched(param_1 + 0x6a,0xc042b595);
      }
      else {
        warn_slowpath_null("kernel/workqueue.c",0xcc6);
      }
    }
    else {
      warn_slowpath_null("kernel/workqueue.c",0xcc5);
    }
  }
  return;
}
