// 功能：实现 ohci_setup：处理相关业务逻辑；调用 FUN_00012db8，读写参数对象字段。
// 名称：ohci_setup
// 地址：0x1307c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_setup(int param_1)

{
  undefined4 uVar1;

  uVar1 = jiffies;
  *(int *)(param_1 + 0x334) = param_1 + 0x334;
  *(int *)(param_1 + 0x338) = param_1 + 0x334;
  *(undefined4 *)(param_1 + 0x3d0) = uVar1;
  *(int *)(param_1 + 0x33c) = param_1 + 0x33c;
  *(int *)(param_1 + 0x340) = param_1 + 0x33c;
  FUN_00012db8(param_1 + 0x188);
  return;
}
