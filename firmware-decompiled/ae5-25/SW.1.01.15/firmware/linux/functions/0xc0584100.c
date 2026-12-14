// 功能：注册 root 设备：分配 root_device、设置名称与释放回调、初始化/添加设备，并按需创建 module 链接。
// 名称：__root_device_register
// 地址：0xc0584100
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __root_device_register(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = dev_set_name(iVar1,"%s",param_1);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
    *(undefined4 *)(iVar1 + 0x128) = 0xc0582e99;
    device_initialize(iVar1);
    iVar2 = device_add(iVar1);
    if (iVar2 != 0) {
      kobject_put(iVar1 + 8);
      return iVar2;
    }
    iVar2 = iVar1;
    if (param_2 != 0) {
      iVar2 = sysfs_create_link(iVar1 + 8,param_2 + 0x48,"module");
      if (iVar2 == 0) {
        *(int *)(iVar1 + 0x138) = param_2;
        iVar2 = iVar1;
      }
      else {
        device_del(iVar1);
        kobject_put(iVar1 + 8);
      }
    }
  }
  return iVar2;
}
