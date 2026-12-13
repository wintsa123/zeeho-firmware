// 功能：功能未能确认；可见对 nf_unregister_net_hook 的调用。
// 名称：_nf_unregister_hook
// 地址：0xc0649d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void _nf_unregister_hook(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  puVar3 = DAT_c082eba8;
  param_1[1] = 0x200;
  if ((undefined4 **)puVar3 != &DAT_c082eba8) {
    do {
      nf_unregister_net_hook(puVar3 + -6,param_1);
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c082eba8);
  }
  return;
}
