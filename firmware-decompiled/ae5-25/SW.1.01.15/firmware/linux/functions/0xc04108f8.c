// 功能：进程上下文切换：保存被切换任务的 r4-r11/sp/lr，交换 VFP 状态寄存器，通知 notifier 链并调用新任务的 thread 回调
// 名称：__switch_to
// 地址：0xc04108f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __switch_to(undefined4 param_1,int param_2,int param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar1;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr13;

  *(undefined4 *)(param_2 + 0x18) = unaff_r4;
  *(undefined4 *)(param_2 + 0x1c) = unaff_r5;
  *(undefined4 *)(param_2 + 0x20) = unaff_r6;
  *(undefined4 *)(param_2 + 0x24) = unaff_r7;
  *(undefined4 *)(param_2 + 0x28) = unaff_r8;
  *(undefined4 *)(param_2 + 0x2c) = unaff_r9;
  *(undefined4 *)(param_2 + 0x30) = unaff_r10;
  *(undefined4 *)(param_2 + 0x34) = unaff_r11;
  *(BADSPACEBASE **)(param_2 + 0x38) = register0x00000054;
  *(undefined4 *)(param_2 + 0x3c) = unaff_lr;
  uVar1 = coprocessor_movefromRt(0xf,0,2,in_cr13,in_cr0);
  coprocessor_moveto(0xf,0,3,*(undefined4 *)(param_3 + 0x5c),in_cr13,in_cr0);
  coprocessor_moveto(0xf,0,2,*(undefined4 *)(param_3 + 0x60),in_cr13,in_cr0);
  *(undefined4 *)(param_2 + 0x60) = uVar1;
  atomic_notifier_call_chain(0xc0836088,2);
                    /* WARNING: Could not recover jumptable at 0xc0410936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x3c))(param_1);
  return;
}
