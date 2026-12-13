// 功能：功能未能确认；可见对 gpio_to_desc、gpiod_request 的调用。
// 名称：gpio_request
// 地址：0xc054840c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_request(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = gpio_to_desc();
  if (iVar1 == 0 && param_1 < 0x200) {
    return 0xfffffdfb;
  }
  uVar2 = gpiod_request(iVar1,param_2,extraout_r2,param_4);
  return uVar2;
}
