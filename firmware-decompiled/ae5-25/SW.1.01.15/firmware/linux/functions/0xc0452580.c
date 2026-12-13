// 功能：查找 symbol_in_section。
// 名称：find_symbol_in_section
// 地址：0xc0452580
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_symbol_in_section(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  pvVar1 = bsearch((void *)*param_3,(void *)*param_1,param_1[1] - *param_1 >> 3,8,cmp_name + 1);
  uVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    iVar3 = *param_1;
    if (*(char *)(param_3 + 1) == '\0') {
      if (param_1[3] == 1) {
        return 0;
      }
      if ((param_1[3] == 2) && (*(char *)((int)param_3 + 5) != '\0')) {
        printk(&DAT_c0750be0,*param_3);
      }
    }
    param_3[2] = param_2;
    iVar4 = param_1[2];
    if (iVar4 != 0) {
      iVar4 = iVar4 + ((int)pvVar1 - iVar3 >> 3) * 4;
    }
    param_3[3] = iVar4;
    uVar2 = 1;
    param_3[4] = ((int)pvVar1 - iVar3) + *param_1;
  }
  return uVar2;
}
