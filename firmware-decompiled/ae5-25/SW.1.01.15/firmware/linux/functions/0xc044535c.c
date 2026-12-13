// 功能：功能未能确认；可见对 software_udf、ktime_get_update_offsets_now 的调用。
// 名称：hrtimer_interrupt
// 地址：0xc044535c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_interrupt(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_30;
  int iStack_2c;

  if (-1 < (int)((uint)DAT_c0816616 << 0x1e)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0445474);
    (*pcVar1)();
  }
  DAT_c0816624 = DAT_c0816624 + 1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  ktime_get_update_offsets_now(&uStack_30,&DAT_c0816610,&DAT_c0816678,&DAT_c0816698,&DAT_c08166b8);
  iVar3 = iStack_2c;
  uVar4 = uStack_30;
  iVar6 = 3;
  do {
    DAT_c0816618 = 0xffffffff;
    DAT_c081661c = 0x7fffffff;
    DAT_c0816616 = DAT_c0816616 | 1;
    __hrtimer_run_queues_constprop_0(uStack_30);
    __hrtimer_get_next_event(&uStack_30,&DAT_c0816600);
    DAT_c0816616 = DAT_c0816616 & 0xfe;
    DAT_c0816618 = uStack_30;
    DAT_c081661c = iStack_2c;
    iVar2 = tick_program_event(uStack_30,iStack_2c,0);
    if (iVar2 == 0) {
      DAT_c0816616 = DAT_c0816616 & 0xfb;
      return;
    }
    ktime_get_update_offsets_now(&uStack_30,&DAT_c0816610,&DAT_c0816678,&DAT_c0816698,&DAT_c08166b8)
    ;
    iVar6 = iVar6 + -1;
    DAT_c0816628 = DAT_c0816628 + 1;
  } while (iVar6 != 0);
  DAT_c081662c = DAT_c081662c + 1;
  DAT_c0816616 = DAT_c0816616 | 4;
  uVar5 = uStack_30 - uVar4;
  iVar3 = (iStack_2c - iVar3) - (uint)(uStack_30 < uVar4);
  if (DAT_c0816630 < uVar5) {
    DAT_c0816630 = uVar5;
  }
  uVar4 = 100000000;
  if ((int)(-(uint)(100000000 < uVar5) - iVar3) < 0 ==
      (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(100000000 < uVar5)))) {
    iStack_2c = iVar3 + iStack_2c + (uint)CARRY4(uVar5,uStack_30);
    uVar4 = uVar5;
  }
  else {
    iStack_2c = iStack_2c + (uint)(0xfa0a1eff < uStack_30);
  }
  tick_program_event(uVar4 + uStack_30,iStack_2c,1);
  if (DAT_c08008a4 == '\0') {
    DAT_c08008a4 = 1;
    printk(&DAT_c074fee8,&DAT_c080089c,uVar5,iVar3);
    return;
  }
  return;
}
