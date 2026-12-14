// 功能：强制发送信号：清除忽略与阻塞状态，必要时清除共享挂起位，调用 __send_signal_constprop_0 投递指定 siginfo。
// 名称：force_sig_info
// 地址：0xc0425ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

void force_sig_info(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  disableIRQinterrupts();
  uVar5 = param_1 - 1U & 0x1f;
  iVar4 = param_1 * 0x14 + *(int *)(param_3 + 0x33c);
  iVar3 = param_3 + (param_1 - 1U >> 5) * 4;
  iVar1 = *(int *)(iVar4 + -0x10);
  uVar2 = *(uint *)(iVar3 + 0x340) >> uVar5 & 1;
  uVar6 = uVar2;
  if (iVar1 == 1) {
    uVar6 = 1;
  }
  if (uVar6 == 0) {
LAB_c0426078:
    if (iVar1 != 0) goto LAB_c042607c;
  }
  else {
    *(undefined4 *)(iVar4 + -0x10) = 0;
    if (uVar2 != 0) {
      *(uint *)(iVar3 + 0x340) = *(uint *)(iVar3 + 0x340) & ~(1 << uVar5);
      recalc_sigpending_and_wake(param_3);
      iVar1 = *(int *)(iVar4 + -0x10);
      goto LAB_c0426078;
    }
  }
  *(uint *)(*(int *)(param_3 + 0x338) + 0x40) =
       *(uint *)(*(int *)(param_3 + 0x338) + 0x40) & 0xffffffbf;
LAB_c042607c:
  __send_signal_constprop_0(param_1,param_2,param_3,0);
  return;
}
