// 功能：显示 fd_locks。
// 名称：show_fd_locks
// 地址：0xc04c0a88
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_fd_locks(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_1c [2];

  auStack_1c[0] = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x28) + 0xc0);
  if (iVar1 != 0) {
    __show_fd_locks(param_1,iVar1,auStack_1c,param_2,param_3);
    __show_fd_locks(param_1,iVar1 + 8,auStack_1c,param_2,param_3);
    __show_fd_locks(param_1,iVar1 + 0x10,auStack_1c,param_2,param_3);
  }
  return;
}
