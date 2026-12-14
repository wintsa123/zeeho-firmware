// 功能：移除 transport class device：优先调用 tc->remove 回调，否则移除 sysfs 组并执行 attribute_container_class_device_del。
// 名称：transport_remove_classdev
// 地址：0xc0587ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 transport_remove_classdev(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x18);
  pcVar1 = *(code **)(iVar2 + 0x48);
  if ((pcVar1 != (code *)0x0) && ((*pcVar1)(), *(int *)(iVar2 + 0x48) == -0x3fa781a3)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    sysfs_remove_group(param_3 + 8);
  }
  attribute_container_class_device_del(param_3);
  return 0;
}
