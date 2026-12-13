// 功能：功能未能确认；可见对 ptrace_notify、send_sig 的调用。
// 名称：syscall_trace_enter
// 地址：0xc040ef00
// 组件：Linux
// 反编译器：Ghidra 12.2

int syscall_trace_enter(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;

  piVar2 = (int *)((uint)&uStack_18 & 0xffffe000);
  piVar2[0x12] = param_2;
  if (-1 < *piVar2 << 0x1b) {
    return param_2;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((int)(*(uint *)(piVar2[3] + 0x10) << 0x1f) < 0) {
    uStack_18 = param_4;
    ptrace_notify((*(uint *)(piVar2[3] + 0x10) & 8) << 4 | 5);
    iVar1 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    if (*(int *)(iVar1 + 0x19c) != 0) {
      send_sig(*(int *)(iVar1 + 0x19c),iVar1,1);
      uVar3 = (uint)&uStack_18 & 0xffffe000;
      *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x19c) = 0;
      iVar1 = *(int *)(uVar3 + 0xc);
    }
    if ((**(int **)(iVar1 + 4) << 0x1f < 0) && (*(int *)(iVar1 + 0x360) << 0x17 < 0)) {
      *(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 0x48) = 0xffffffff;
    }
  }
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  return *(int *)(((uint)&uStack_18 & 0xffffe000) + 0x48);
}
