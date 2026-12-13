// 功能：功能未能确认；可见对 sprintf、__dev_get_by_name 的调用。
// 名称：netdev_boot_base
// 地址：0xc06282ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 netdev_boot_base(char *param_1,int param_2)

{
  int iVar1;
  char *__s2;
  char acStack_20 [20];

  sprintf(acStack_20,"%s%d",param_1,param_2);
  iVar1 = __dev_get_by_name(&DAT_c082e2c8,acStack_20);
  if (iVar1 != 0) {
    return 1;
  }
  __s2 = &DAT_c084bf8c;
  do {
    iVar1 = strcmp(acStack_20,__s2);
    if (iVar1 == 0) {
      return *(undefined2 *)(__s2 + 0x18);
    }
    __s2 = __s2 + 0x20;
  } while (__s2 != (char *)0xc084c08c);
  return 0;
}
