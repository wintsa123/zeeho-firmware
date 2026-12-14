// 功能：注册容器 class device：先 device_add 加入设备模型，再调用 attribute_container_add_attrs 创建属性。
// 名称：attribute_container_add_class_device
// 地址：0xc0587c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_add_class_device(undefined4 param_1)

{
  int iVar1;

  iVar1 = device_add();
  if (iVar1 == 0) {
    attribute_container_add_attrs(param_1);
    return;
  }
  return;
}
