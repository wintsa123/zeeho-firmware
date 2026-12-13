// 功能：功能未能确认；可见对 DataSynchronizationBarrier、input_inject_event 的调用。
// 名称：sysrq_reinject_alt_sysrq
// 地址：0xc0559b20
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_reinject_alt_sysrq(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0x79) == '\0') {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  iVar1 = param_1 + -0x24;
  *(undefined1 *)(param_1 + 0x7a) = 1;
  DataSynchronizationBarrier(0xf);
  input_inject_event(iVar1,1,uVar2,1,param_4);
  input_inject_event(iVar1,1,99,1);
  input_inject_event(iVar1,0,0,1);
  input_inject_event(iVar1,1,99,0);
  input_inject_event(iVar1,1,uVar2,0);
  input_inject_event(iVar1,0,0,1);
  DataSynchronizationBarrier(0xf);
  *(undefined1 *)(param_1 + 0x7a) = 0;
  return;
}
