// 功能：功能未能确认；可见对 tcp_undo_cwnd_reduction、disableIRQinterrupts 的调用。
// 名称：tcp_try_undo_recovery
// 地址：0xc0660ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_try_undo_recovery(int param_1)

{
  int iVar1;
  code *pcVar2;

  if ((*(int *)(param_1 + 0x544) != 0) &&
     (((*(int *)(param_1 + 0x548) == 0 || (*(int *)(param_1 + 0x540) == 0)) ||
      (((int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) < 0 &&
       ((*(int *)(param_1 + 0x460) != 0 &&
        (*(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x540) < 0)))))))) {
    tcp_undo_cwnd_reduction(param_1,0);
    if ((*(byte *)(param_1 + 0x2d4) & 0x3f) == 4) {
      iVar1 = 0x28;
    }
    else {
      iVar1 = 0x25;
    }
    disableIRQinterrupts();
    *(int *)(iVar1 * 4) = *(int *)(iVar1 * 4) + 1;
  }
  if ((*(int *)(param_1 + 0x398) == *(int *)(param_1 + 0x53c)) &&
     (*(byte *)(param_1 + 0x464) >> 4 == 0)) {
    iVar1 = 1;
    if ((*(int *)(param_1 + 0x43c) == 0) &&
       (iVar1 = tcp_any_retrans_done_part_0(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x540) = 0;
      return 1;
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,0);
    }
    iVar1 = 0;
    *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0;
    *(byte *)(param_1 + 0x402) = *(byte *)(param_1 + 0x402) & 0xfd;
  }
  return iVar1;
}
