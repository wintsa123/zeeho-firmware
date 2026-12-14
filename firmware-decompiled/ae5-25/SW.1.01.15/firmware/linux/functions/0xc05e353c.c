// 功能：为 serio 端口自动匹配驱动：调用 device_attach 绑定设备，除 -ENODEV 外的失败会打印告警。
// 名称：serio_find_driver
// 地址：0xc05e353c
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_find_driver(int param_1)

{
  uint uVar1;

  uVar1 = device_attach(param_1 + 0x108);
  if (((uint)(uVar1 != 0xfffffdfb) & uVar1 >> 0x1f) == 0) {
    return;
  }
  dev_warn(param_1 + 0x108,"device_attach() failed for %s (%s), error: %d\n",param_1 + 0x24,
           param_1 + 4,uVar1);
  return;
}
