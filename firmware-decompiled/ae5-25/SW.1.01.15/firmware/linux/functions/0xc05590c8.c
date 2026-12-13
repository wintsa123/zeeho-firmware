// 功能：功能未能确认；可见对 devpts_kill_index、devpts_release 的调用。
// 名称：pty_unix98_remove
// 地址：0xc05590c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_unix98_remove(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(short *)(*(int *)(param_2 + 0xc) + 0x2a) == 1) {
    iVar1 = *(int *)(param_2 + 0x168);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x138) + 0x168);
  }
  if (iVar1 == 0) {
    return;
  }
  devpts_kill_index(iVar1,*(undefined4 *)(param_2 + 0x14));
  devpts_release(iVar1);
  return;
}
