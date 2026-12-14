// 功能：投递 serio 异步事件：关中断下分配事件节点（失败回退栈式处理），按需 try_module_get，挂入全局事件链表并 queue_work_on 调度。
// 名称：serio_queue_event
// 地址：0xc05e3804
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 serio_queue_event(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  disableIRQinterrupts();
  piVar2 = DAT_c082b5c4;
  if (DAT_c082b5c4 != &DAT_c082b5c0) {
    do {
      if (piVar2[-2] == param_1) {
        if (piVar2[-3] == param_3) {
          return 0;
        }
        break;
      }
      piVar1 = piVar2 + 1;
      piVar2 = (int *)*piVar1;
    } while ((int *)*piVar1 != &DAT_c082b5c0);
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2080020,DAT_c082b5c4,0xc0842494,param_4);
  if (piVar2 == (int *)0x0) {
    printk(&DAT_c077a668,param_3);
    uVar4 = 0xfffffff4;
  }
  else {
    iVar3 = try_module_get(param_2);
    if (iVar3 == 0) {
      printk(&DAT_c077a698,param_3);
      kfree(piVar2);
      uVar4 = 0xffffffea;
    }
    else {
      *piVar2 = param_3;
      piVar2[1] = param_1;
      piVar2[2] = param_2;
      piVar2[3] = (int)&DAT_c082b5c0;
      piVar2[4] = (int)DAT_c082b5c4;
      piVar1 = piVar2 + 3;
      *DAT_c082b5c4 = (int)(piVar2 + 3);
      DAT_c082b5c4 = piVar1;
      queue_work_on(1,DAT_c0800844,&DAT_c082b5d4);
      uVar4 = 0;
    }
  }
  return uVar4;
}
