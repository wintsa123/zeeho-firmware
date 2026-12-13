// 功能：功能未能确认；可见对 rmap_walk_anon、rmap_walk_file 的调用。
// 名称：rmap_walk_locked
// 地址：0xc0482724
// 组件：Linux
// 反编译器：Ghidra 12.2

void rmap_walk_locked(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar1 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar1 = param_1;
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    rmap_walk_anon();
    return;
  }
  rmap_walk_file(param_1,param_2,1);
  return;
}
