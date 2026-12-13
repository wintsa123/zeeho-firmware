// 功能：功能未能确认；可见对 percpu_down_write、seq_hlist_start_percpu 的调用。
// 名称：locks_start
// 地址：0xc04beddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_start(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x48);
  uVar2 = *param_2;
  uVar1 = param_2[1];
  *(uint *)(iVar3 + 8) = uVar2 + 1;
  *(uint *)(iVar3 + 0xc) = uVar1 + (0xfffffffe < uVar2);
  percpu_down_write(&DAT_c0819ca0);
  seq_hlist_start_percpu(&DAT_c0819ce4,iVar3,*param_2,param_2[1]);
  return;
}
