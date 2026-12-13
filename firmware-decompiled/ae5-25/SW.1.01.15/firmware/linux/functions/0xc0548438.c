// 功能：功能未能确认；GPIO 引脚的申请路径（gpio_request_one），调用 gpio_to_desc、gpiod_request、gpiod_direction_input。
// 名称：gpio_request_one
// 地址：0xc0548438
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpio_request_one(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint extraout_r3;
  uint uVar3;

  iVar1 = gpio_to_desc();
  if (iVar1 == 0 && param_1 < 0x200) {
    iVar2 = -0x205;
  }
  else {
    iVar2 = gpiod_request(iVar1,param_3);
    if (iVar2 == 0) {
      uVar3 = extraout_r3;
      if ((int)(param_2 << 0x1c) < 0) {
        disableIRQinterrupts();
        uVar3 = *(uint *)(iVar1 + 4) | 0x80;
        *(uint *)(iVar1 + 4) = uVar3;
      }
      if ((int)(param_2 << 0x1b) < 0) {
        disableIRQinterrupts();
        uVar3 = *(uint *)(iVar1 + 4) | 0x100;
        *(uint *)(iVar1 + 4) = uVar3;
      }
      if ((int)(param_2 << 0x1d) < 0) {
        disableIRQinterrupts();
        uVar3 = *(uint *)(iVar1 + 4) | 0x40;
        *(uint *)(iVar1 + 4) = uVar3;
      }
      if ((int)(param_2 << 0x1f) < 0) {
        iVar2 = gpiod_direction_input(iVar1);
      }
      else {
        iVar2 = gpiod_direction_output_raw(iVar1,(param_2 & 3) >> 1,param_2 << 0x1f,uVar3,param_4);
      }
      if (iVar2 == 0) {
        if (-1 < (int)(param_2 << 0x1a)) {
          return 0;
        }
        iVar2 = -0x26;
        gpiod_free(iVar1);
      }
      else {
        gpiod_free(iVar1);
      }
      return iVar2;
    }
  }
  return iVar2;
}
