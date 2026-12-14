// 功能：ARM oops 处理：报告 BUG、通知 die notifier、打印模块/寄存器/栈/指令回溯并标记 taint；中断上下文或 panic_on_oops 时 panic，否则 do_exit
// 名称：die
// 地址：0xc040fc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void die(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_30 [3];

  oops_enter();
  disableIRQinterrupts();
  _DAT_c08361e0 = _DAT_c08361e0 + 1;
  if (DAT_c080a5e8 != 0) {
    DAT_c080a5e8 = 0xf;
  }
  bust_spinlocks(1);
  if (((*(uint *)(param_2 + 0x40) & 0xf) != 0) &&
     (iVar1 = report_bug(*(undefined4 *)(param_2 + 0x3c),param_2), iVar1 != 0)) {
    param_1 = "Oops - BUG";
  }
  _DAT_c08361e4 = _DAT_c08361e4 + 1;
  iVar3 = *(int *)(((uint)aiStack_30 & 0xffffe000) + 0xc);
  printk(&DAT_c0748c40,param_1,param_3);
  aiStack_30[1] = 0xb;
  aiStack_30[0] = *(int *)(iVar3 + 0x474);
  iVar1 = notify_die(1,param_1,param_2,param_3);
  if (iVar1 == 0x8001) {
    iVar1 = 0;
  }
  else {
    print_modules();
    __show_regs(param_2);
    aiStack_30[0] = *(int *)(iVar3 + 4) + 0x208;
    printk(&DAT_c0748c68,0x10,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8));
    if (((*(uint *)(param_2 + 0x40) & 0xf) == 0) &&
       ((*(uint *)(((uint)aiStack_30 & 0xffffe000) + 4) & 0x1fff00) == 0)) {
      iVar1 = 0xb;
    }
    else {
      dump_mem(&DAT_c0748bb8,"Stack: ",*(undefined4 *)(param_2 + 0x34),*(int *)(iVar3 + 4) + 0x2000)
      ;
      unwind_backtrace(param_2,iVar3);
      if ((*(uint *)(param_2 + 0x40) & 0xf) == 0) {
        iVar1 = 0xb;
        __dump_instr_constprop_0(param_2);
      }
      else {
        uVar2 = *(undefined4 *)(((uint)aiStack_30 & 0xffffe000) + 8);
        *(undefined4 *)(((uint)aiStack_30 & 0xffffe000) + 8) = 0;
        DataSynchronizationBarrier(7);
        InstructionSynchronizationBarrier(0xf);
        __dump_instr_constprop_0(param_2);
        *(undefined4 *)(((uint)aiStack_30 & 0xffffe000) + 8) = uVar2;
        DataSynchronizationBarrier(7);
        InstructionSynchronizationBarrier(0xf);
        iVar1 = 0xb;
      }
    }
  }
  bust_spinlocks(0);
  add_taint(7,1);
  _DAT_c08361e0 = _DAT_c08361e0 + -1;
  oops_exit();
  if ((*(uint *)(((uint)aiStack_30 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Fatal exception in interrupt");
  }
  if (_DAT_c0837bac != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Fatal exception");
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    do_exit(iVar1);
  }
  return;
}
