// 功能：功能未能确认；可见对 unregister_pernet_subsys 的调用。
// 名称：tcf_unregister_action
// 地址：0xc06414c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_unregister_action(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = DAT_c082f8f4;
  if ((int **)DAT_c082f8f4 != &DAT_c082f8f4) {
    do {
      if (piVar2 == param_1) {
        piVar2 = (int *)param_1[1];
        iVar1 = *param_1;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *param_1 = 0x100;
        param_1[1] = 0x200;
        unregister_pernet_subsys(param_2);
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_c082f8f4);
  }
  return 0xfffffffe;
}
