// 功能：功能未能确认；可见对 nf_register_net_hook、nf_unregister_net_hook 的调用。
// 名称：_nf_register_hook
// 地址：0xc0649cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int _nf_register_hook(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar3 = DAT_c082eba8;
  if ((undefined4 **)DAT_c082eba8 != &DAT_c082eba8) {
    do {
      puVar4 = puVar3 + -6;
      iVar2 = nf_register_net_hook(puVar4,param_1);
      if ((iVar2 + 2U & 0xfffffffd) != 0) {
        puVar3 = DAT_c082eba8 + -6;
        if ((undefined4 **)DAT_c082eba8 == &DAT_c082eba8 || puVar3 == puVar4) {
          return iVar2;
        }
        do {
          nf_unregister_net_hook(puVar3,param_1);
          puVar1 = puVar3 + 6;
          puVar3 = (undefined4 *)*puVar1 + -6;
        } while ((undefined4 **)*puVar1 != &DAT_c082eba8 && puVar3 != puVar4);
        return iVar2;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c082eba8);
  }
  puVar3 = DAT_c082fab8;
  DAT_c082fab8 = param_1;
  *param_1 = &DAT_c082fab4;
  param_1[1] = puVar3;
  *puVar3 = param_1;
  return 0;
}
