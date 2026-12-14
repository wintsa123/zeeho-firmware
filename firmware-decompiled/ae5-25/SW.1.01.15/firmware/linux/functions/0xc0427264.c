// 功能：实现 sigtimedwait 类等待：在指定信号集上循环等待，用 dequeue_signal 取出可用信号并重建 pending，支持超时与冻结，最后恢复阻塞集。
// 名称：do_sigtimedwait
// 地址：0xc0427264
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_sigtimedwait(uint *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 auStack_40 [2];
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;

  iVar6 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  uStack_38 = 0x7fffffffffffffff;
  puVar7 = (undefined8 *)0x0;
  if (param_3 != (int *)0x0) {
    if ((*param_3 < 0) || (999999999 < (uint)param_3[1])) {
      return -0x16;
    }
    puVar7 = &uStack_38;
    uStack_38 = (longlong)*param_3 * 1000000000 + (ulonglong)(uint)param_3[1];
  }
  uStack_2c = ~param_1[1];
  uStack_30 = ~(*param_1 & 0xfffbfeff);
  disableIRQinterrupts();
  iVar1 = dequeue_signal(iVar6,&uStack_30,param_2);
  if (iVar1 == 0) {
    if (uStack_38._4_4_ == 0 && (int)uStack_38 == 0) {
      enableIRQinterrupts();
      return -0xb;
    }
    *(undefined4 *)(iVar6 + 0x348) = *(undefined4 *)(iVar6 + 0x340);
    *(undefined4 *)(iVar6 + 0x34c) = *(undefined4 *)(iVar6 + 0x344);
    *(uint *)(iVar6 + 0x344) = *(uint *)(iVar6 + 0x344) & uStack_2c;
    *(uint *)(iVar6 + 0x340) = uStack_30 & *(uint *)(iVar6 + 0x340);
    recalc_sigpending();
    enableIRQinterrupts();
    **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 1;
    iVar1 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
    uVar4 = *(undefined4 *)(iVar6 + 0x458);
    uVar5 = *(undefined4 *)(iVar6 + 0x45c);
    uVar3 = *(uint *)(iVar1 + 0xc) | 0x40000000;
    *(uint *)(iVar1 + 0xc) = uVar3;
    auStack_40[0] = 1;
    iVar2 = schedule_hrtimeout_range(puVar7,uVar3,uVar4,uVar5);
    iVar1 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xbfffffff;
    if ((_DAT_c083fdc0 != 0) &&
       (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc)),
       iVar1 != 0)) {
      __refrigerator(0);
    }
    disableIRQinterrupts();
    __set_task_blocked(iVar6,(undefined4 *)(iVar6 + 0x348));
    *(undefined4 *)(iVar6 + 0x348) = 0;
    *(undefined4 *)(iVar6 + 0x34c) = 0;
    iVar1 = dequeue_signal(iVar6,&uStack_30,param_2);
    enableIRQinterrupts();
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        iVar1 = -0xb;
      }
      else {
        iVar1 = -4;
      }
    }
  }
  else {
    enableIRQinterrupts();
  }
  return iVar1;
}
