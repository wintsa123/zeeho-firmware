// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：serport_ldisc_hangup
// 地址：0xc05e41e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
serport_ldisc_hangup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x164);
  disableIRQinterrupts();
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 8;
  __wake_up(iVar1 + 4,1,1,0,param_4);
  return 0;
}
