// 功能：注销 mtd_user。
// 名称：unregister_mtd_user
// 地址：0xc05a81f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unregister_mtd_user(int param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_14;

  mutex_lock(&DAT_c0822c98);
  module_put(0);
  iStack_14 = 0;
  iVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
  if (iVar1 != 0) {
    do {
      (**(code **)(param_1 + 4))(iVar1);
      iStack_14 = *(int *)(iVar1 + 0x3c) + 1;
      iVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
    } while (iVar1 != 0);
  }
  piVar2 = *(int **)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 8) = 0x100;
  *(undefined4 *)(param_1 + 0xc) = 0x200;
  mutex_unlock(&DAT_c0822c98);
  return 0;
}
