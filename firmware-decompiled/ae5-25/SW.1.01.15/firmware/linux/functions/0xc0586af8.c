// 功能：注册并立即探测的单实例平台驱动：probe_type 已设置时返回 -EINVAL；填充总线类型与 probe/remove/shutdown 包装，注册后确认至少绑定一个设备并恢复 remove 回调。
// 名称：__platform_driver_probe
// 地址：0xc0586af8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __platform_driver_probe(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1[10] == 1) {
    iVar2 = -0x16;
    printk(&DAT_c07692a8,param_1[5],"__platform_driver_probe");
  }
  else {
    param_1[7] = param_3;
    *param_1 = param_2;
    param_1[6] = &DAT_c0821748;
    param_1[0xd] = 0xc0586825;
    param_1[0xe] = 0xc0586805;
    param_1[10] = 2;
    param_1[0xf] = 0xc058646d;
    *(undefined1 *)(param_1 + 0x16) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    iVar1 = driver_register(param_1 + 5);
    *param_1 = 0;
    if (iVar1 == 0) {
      if ((int *)(param_1[0x14] + 0x24) == *(int **)(param_1[0x14] + 0x24)) {
        iVar2 = -0x13;
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = iVar1;
    }
    param_1[0xd] = 0xc0586465;
    if (iVar2 != iVar1) {
      driver_unregister(param_1 + 5);
    }
  }
  return iVar2;
}
