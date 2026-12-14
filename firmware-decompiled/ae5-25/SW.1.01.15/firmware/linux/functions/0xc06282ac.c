// 功能：解析启动设备基础参数：用 sprintf 拼出 name+index 后查询已注册设备，找到返回 1；否则遍历 netdev_boot_setup 表按名称匹配并返回其保存的 base 值，未匹配返回 0。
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
