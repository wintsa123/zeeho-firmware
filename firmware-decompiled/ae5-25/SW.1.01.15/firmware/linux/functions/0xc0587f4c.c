// 功能：添加 transport class device：先添加容器属性，成功且类有属性组时进一步创建 sysfs 组。
// 名称：transport_add_class_device
// 地址：0xc0587f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_add_class_device(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = attribute_container_add_class_device(param_3);
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    sysfs_create_group(param_3 + 8);
    return;
  }
  return;
}
