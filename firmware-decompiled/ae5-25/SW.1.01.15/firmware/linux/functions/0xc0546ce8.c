// 功能：功能未能确认；可见对 gpiod_find_lookup_table、strcmp 的调用。
// 名称：platform_gpio_count
// 地址：0xc0546ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_gpio_count(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = gpiod_find_lookup_table();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
    return -2;
  }
  iVar1 = iVar1 + 0xc;
  iVar3 = 0;
  do {
    if (param_2 == (char *)0x0) {
      if (*(int *)(iVar1 + 8) == 0) {
LAB_c0546d08:
        iVar3 = iVar3 + 1;
        goto LAB_c0546d0a;
      }
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    else {
      if ((*(char **)(iVar1 + 8) != (char *)0x0) &&
         (iVar2 = strcmp(param_2,*(char **)(iVar1 + 8)), iVar2 == 0)) goto LAB_c0546d08;
LAB_c0546d0a:
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    iVar1 = iVar1 + 0x14;
    if (iVar2 == 0) {
      if (iVar3 == 0) {
        iVar3 = -2;
      }
      return iVar3;
    }
  } while( true );
}
