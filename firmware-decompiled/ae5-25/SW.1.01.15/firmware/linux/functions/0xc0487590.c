// 功能：销毁 swap_extents。
// 名称：destroy_swap_extents
// 地址：0xc0487590
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_swap_extents(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;

  puVar3 = (uint *)param_1[0x1a];
  while (param_1 + 0x1a != puVar3) {
    piVar1 = (int *)param_1[0x1a];
    iVar2 = *piVar1;
    piVar4 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    kfree();
    puVar3 = (uint *)param_1[0x1a];
  }
  if ((int)(*param_1 << 0x18) < 0) {
    iVar2 = *(int *)(param_1[0x21] + 0x8c);
    *param_1 = *param_1 & 0xffffff7f;
                    /* WARNING: Could not recover jumptable at 0xc04875dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar2 + 0x2c) + 0x50))();
    return;
  }
  return;
}
