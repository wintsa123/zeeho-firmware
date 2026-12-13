// 功能：功能未能确认；可见对 module_put、printk 的调用。
// 名称：netlink_remove_tap
// 地址：0xc0645bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_remove_tap(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  puVar1 = DAT_c0801964;
  if ((undefined4 **)DAT_c0801964 != &DAT_c0801964) {
    do {
      if (param_1 == puVar1 + -2) {
        piVar3 = (int *)param_1[3];
        iVar2 = param_1[2];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        param_1[3] = 0x200;
        uVar4 = 0;
        module_put(param_1[1]);
        goto LAB_c0645bfa;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0801964);
  }
  printk(&DAT_c07859d0,param_1);
  uVar4 = 0xffffffed;
LAB_c0645bfa:
  synchronize_net();
  return uVar4;
}
