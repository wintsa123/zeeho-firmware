// 功能：功能未能确认；可见对 retarget_shared_pending、recalc_sigpending 的调用。
// 名称：__set_task_blocked
// 地址：0xc04254fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __set_task_blocked(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_20;
  uint uStack_1c;

  if ((**(int **)(param_1 + 4) << 0x1f < 0) && (param_1 + 0x240 != *(int *)(param_1 + 0x240))) {
    iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
    uStack_1c = param_2[1] & ~*(uint *)(iVar2 + 0x344);
    uStack_20 = *param_2 & ~*(uint *)(iVar2 + 0x340);
    retarget_shared_pending(param_1,&uStack_20);
  }
  uVar1 = param_2[1];
  *(uint *)(param_1 + 0x340) = *param_2;
  *(uint *)(param_1 + 0x344) = uVar1;
  recalc_sigpending();
  return;
}
