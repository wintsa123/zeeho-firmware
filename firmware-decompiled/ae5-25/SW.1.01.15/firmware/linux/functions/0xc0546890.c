// 功能：功能未能确认；GPIO 引脚的打开路径（gpio_chrdev_open），调用 get_device、nonseekable_open。
// 名称：gpio_chrdev_open
// 地址：0xc0546890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_chrdev_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x110);
  if ((iVar1 + -0x140 == 0) || (*(int *)(iVar1 + 0x44) == 0)) {
    return 0xffffffed;
  }
  get_device(iVar1 + -0x138);
  *(int *)(param_2 + 0x78) = iVar1 + -0x140;
  uVar2 = nonseekable_open(param_1,param_2);
  return uVar2;
}
