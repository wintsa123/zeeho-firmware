// 功能：创建 worker。
// 名称：create_worker
// 地址：0xc042b770
// 组件：Linux
// 反编译器：Ghidra 12.2

int create_worker(int *param_1)

{
  int param4;
  int iVar1;
  uint uVar2;
  char *param5;
  char acStack_28 [16];

  param4 = ida_simple_get(param_1 + 0x5e,0,0,0x24000c0);
  if (param4 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = alloc_worker_constprop_0();
    if (iVar1 != 0) {
      *(int **)(iVar1 + 0x24) = param_1;
      *(int *)(iVar1 + 0x38) = param4;
      if (*param_1 < 0) {
        snprintf(acStack_28,0x10,"u%d:%d",param_1[2],param4);
      }
      else {
        param5 = (char *)(~(*(int *)param_1[0x65] >> 0x20) & 0xc07556d8);
        if (*(int *)param_1[0x65] < 0) {
          param5 = "H";
        }
        snprintf(acStack_28,0x10,"%d:%d%s",*param_1,param4,param5);
      }
      uVar2 = kthread_create_on_node(0xc042c1f1,iVar1,param_1[1],"kworker/%s",acStack_28);
      *(uint *)(iVar1 + 0x20) = uVar2;
      if (uVar2 < 0xfffff001) {
        set_user_nice(uVar2,*(undefined4 *)param_1[0x65]);
        kthread_bind_mask(*(undefined4 *)(iVar1 + 0x20),param_1[0x65] + 4);
        worker_attach_to_pool(iVar1,param_1);
        disableIRQinterrupts();
        *(int *)(*(int *)(iVar1 + 0x24) + 0x1c) = *(int *)(*(int *)(iVar1 + 0x24) + 0x1c) + 1;
        worker_enter_idle(iVar1);
        wake_up_process(*(undefined4 *)(iVar1 + 0x20));
        enableIRQinterrupts();
        return iVar1;
      }
    }
    ida_simple_remove(param_1 + 0x5e,param4);
  }
  kfree(iVar1);
  return 0;
}
