// 功能：功能未能确认；可见对 disableIRQinterrupts、wake_up_state 的调用。
// 名称：__kthread_unpark
// 地址：0xc042fe04
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kthread_unpark(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_cpsr;

  disableIRQinterrupts();
  *param_2 = *param_2 & 0xfffffffb;
  disableIRQinterrupts();
  uVar2 = *param_2;
  *param_2 = uVar2 & 0xfffffff7;
  iVar1 = uVar2 << 0x1c;
  if (-1 < iVar1) {
    return;
  }
  iVar3 = *param_2 << 0x1f;
  if (iVar3 < 0) {
    iVar1 = (uint)(byte)((iVar3 == 0) << 3 | 0x10U | ((*param_2 & 2) != 0) << 2 |
                         ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x4000000;
  }
  wake_up_state(param_1,0x200,iVar1);
  return;
}
