// 功能：从固件节点获取命名 GPIO 描述符的桩实现：入参 fwnode 为空返回 -EINVAL，否则返回 -ENODEV，不执行实际属性查找。
// 名称：fwnode_get_named_gpiod
// 地址：0xc0545d74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fwnode_get_named_gpiod(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xffffffed;
  }
  return uVar1;
}
