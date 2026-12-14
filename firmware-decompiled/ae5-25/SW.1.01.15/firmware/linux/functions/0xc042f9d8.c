// 功能：kthread_worker 主循环：取工作队列头部 work 执行，处理 flush 完成量、暂停与冻结请求，队列为空时 schedule 睡眠直到新工作。
// 名称：kthread_worker_fn
// 地址：0xc042f9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kthread_worker_fn(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_98 [128];

  if (param_1[5] == 0) {
    iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  }
  else {
    iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    if (param_1[5] != iVar3) {
      warn_slowpath_null("kernel/kthread.c",0x25c);
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    }
  }
  param_1[5] = iVar3;
  if (*param_1 << 0x1f < 0) {
    set_freezable();
  }
  uVar7 = (uint)(auStack_98 + 0x80) & 0xffffe000;
  do {
    puVar1 = *(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    do {
      while( true ) {
        *puVar1 = 1;
        uVar6 = *(uint *)((*(undefined4 **)(uVar7 + 0xc))[0x94] + -0x18);
        uVar2 = (uVar6 & 3) >> 1;
        if ((int)(uVar6 << 0x1e) < 0) {
          **(undefined4 **)(uVar7 + 0xc) = 0;
          disableIRQinterrupts();
          param_1[5] = 0;
          enableIRQinterrupts();
          return;
        }
        disableIRQinterrupts();
        if (param_1 + 1 == (int *)param_1[1]) break;
        piVar5 = (int *)param_1[1];
        iVar3 = *piVar5;
        piVar4 = (int *)piVar5[1];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar5 = (int)piVar5;
        piVar5[1] = (int)piVar5;
        param_1[6] = (int)piVar5;
        enableIRQinterrupts();
        if (piVar5 == (int *)0x0) goto LAB_c042fa7c;
        **(uint **)(uVar7 + 0xc) = uVar2;
        (*(code *)piVar5[2])(piVar5);
LAB_c042fa50:
        puVar1 = *(undefined4 **)(uVar7 + 0xc);
        if (_DAT_c083fdc0 != 0) goto LAB_c042fa94;
      }
      param_1[6] = uVar2;
      enableIRQinterrupts();
LAB_c042fa7c:
      if ((_DAT_c083fdc0 != 0) &&
         (iVar3 = freezing_slow_path(*(undefined4 *)(uVar7 + 0xc)), iVar3 != 0)) goto LAB_c042fa50;
      schedule();
      puVar1 = *(undefined4 **)(uVar7 + 0xc);
    } while (_DAT_c083fdc0 == 0);
LAB_c042fa94:
    iVar3 = freezing_slow_path();
    if (iVar3 != 0) {
      __refrigerator(0);
    }
  } while( true );
}
