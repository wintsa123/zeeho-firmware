// 功能：功能未能确认；可见对 ptrace_notify、send_sig 的调用。
// 名称：syscall_trace_exit
// 地址：0xc040ef7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void syscall_trace_exit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_18;

  piVar3 = (int *)((uint)&uStack_18 & 0xffffe000);
  if (-1 < *piVar3 << 0x1b) {
    return;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = *(uint *)(piVar3[3] + 0x10);
  if ((int)(uVar1 << 0x1f) < 0) {
    uStack_18 = param_4;
    ptrace_notify((uVar1 & 8) << 4 | 5);
    iVar4 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    iVar2 = *(int *)(iVar4 + 0x19c);
    if (iVar2 != 0) {
      send_sig(iVar2,iVar4,1);
      *(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x19c) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = uVar5;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = uVar5;
  }
  return;
}
