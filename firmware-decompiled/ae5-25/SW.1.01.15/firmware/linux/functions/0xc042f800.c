// 功能：功能未能确认；内核线程的创建路径（__kthread_create_on_node），调用 kmem_cache_alloc、wake_up_process、wait_for_completion_killable。
// 名称：__kthread_create_on_node
// 地址：0xc042f800
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __kthread_create_on_node
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               __gnuc_va_list param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  char acStack_30 [20];

  pppuStack_38 = &pppuStack_38;
  uStack_3c = 0;
  pppuStack_34 = pppuStack_38;
  puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar7 = 0xfffffff4;
  }
  else {
    *puVar4 = param_1;
    puVar4[1] = param_2;
    puVar4[2] = param_3;
    puVar4[4] = &uStack_3c;
    puVar4[5] = &DAT_c0808fe4;
    puVar2 = DAT_c0808fe8;
    puVar3 = puVar4 + 5;
    puVar4[6] = DAT_c0808fe8;
    DAT_c0808fe8 = puVar3;
    *puVar2 = puVar4 + 5;
    wake_up_process(_DAT_c08384dc);
    iVar5 = wait_for_completion_killable(&uStack_3c);
    if (iVar5 != 0) {
      piVar6 = puVar4 + 4;
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = 0;
      if (iVar5 != 0) {
        return 0xfffffffc;
      }
      wait_for_completion(&uStack_3c);
    }
    uVar7 = puVar4[3];
    if (uVar7 < 0xfffff001) {
      vsnprintf(acStack_30,0x10,param_4,param_5);
      __set_task_comm(uVar7,acStack_30,0);
      sched_setscheduler_nocheck(uVar7,0,&DAT_c06d0264);
    }
    kfree(puVar4);
  }
  return uVar7;
}
