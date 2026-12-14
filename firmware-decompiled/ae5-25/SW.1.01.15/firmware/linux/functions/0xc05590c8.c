// 功能：移除 unix98 pty 实例：按主/从端取 devpts 私有数据，调用 devpts_kill_index 释放 pty 编号并 devpts_release 释放引用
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
