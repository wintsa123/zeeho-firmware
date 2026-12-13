// 功能：功能未能确认；可见对 i2c_get_adapter、kmem_cache_alloc 的调用。
// 名称：i2cdev_open
// 地址：0xc05ed398
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 i2cdev_open(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = i2c_get_adapter(*(uint *)(param_1 + 0x2c) & 0xfffff);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar2 == 0) {
    i2c_put_adapter(iVar1);
    return 0xfffffff4;
  }
  snprintf((char *)(iVar2 + 4),0x14,"i2c-dev %d",*(int *)(iVar1 + 0x170));
  *(int *)(iVar2 + 0x18) = iVar1;
  *(int *)(param_2 + 0x78) = iVar2;
  return 0;
}
