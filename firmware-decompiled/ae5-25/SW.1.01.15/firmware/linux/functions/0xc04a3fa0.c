// 功能：回收一个未使用的 fd 号：清除对应 open_fds/close_on_exec 位，若 fd 小于 files->next_fd 则把 next_fd 回退到该位置以便下次复用。
// 名称：__put_unused_fd
// 地址：0xc04a3fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_unused_fd(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char in_CY;

  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_2;
  }
  uVar1 = param_2 & 0x1f;
  iVar3 = *(int *)(iVar4 + 0xc);
  if (-1 < (int)-param_2) {
    uVar1 = -(-param_2 & 0x1f);
  }
  *(uint *)(iVar3 + ((int)uVar2 >> 5) * 4) =
       *(uint *)(iVar3 + ((int)uVar2 >> 5) * 4) & ~(1 << (uVar1 & 0xff));
  iVar4 = *(int *)(iVar4 + 0x10);
  *(uint *)(iVar4 + (param_2 >> 10) * 4) =
       *(uint *)(iVar4 + (param_2 >> 10) * 4) & ~(1 << ((param_2 & 0x3ff) >> 5));
  if (param_2 < *(uint *)(param_1 + 0x30)) {
    *(uint *)(param_1 + 0x30) = param_2;
  }
  return;
}
