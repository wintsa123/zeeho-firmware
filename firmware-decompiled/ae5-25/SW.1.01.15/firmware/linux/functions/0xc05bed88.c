// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：usb_hcd_irq
// 地址：0xc05bed88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_hcd_irq(undefined4 param_1,int param_2)

{
  int iVar1;

  if ((*(uint *)(param_2 + 0xa8) & 0x41) == 1) {
    iVar1 = (**(code **)(*(int *)(param_2 + 0x9c) + 0xc))(param_2);
    return iVar1 != 0;
  }
  return false;
}
