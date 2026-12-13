// 功能：功能未能确认；可见对 seq_hlist_next_percpu 的调用。
// 名称：locks_next
// 地址：0xc04beda8
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_next(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x48);
  uVar2 = *(uint *)(iVar1 + 8);
  *(uint *)(iVar1 + 8) = uVar2 + 1;
  *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (uint)(0xfffffffe < uVar2);
  seq_hlist_next_percpu(param_2,&DAT_c0819ce4,iVar1,param_3);
  return;
}
