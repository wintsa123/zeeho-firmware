// 功能：申请单个 GPIO 并按 flags 配置：gpio_to_desc 转换编号，desc 为空且编号 <0x200 时返回 -EPROBE_DEFER(-517)；gpiod_request(desc,label) 成功后按 flags 置位描述符标志：bit3(0x8) 开漏→0x80、bit4(0x10) 开源→0x100、bit2(0x4) active-low→0x40；bit0 置位则 gpiod_direction_input，否则按 bit1 初值调用 gpiod_direction_output_raw；配置失败或成功但 flags bit5(0x20) 置位时 gpiod_free 并返回错误（bit5 时返回 -ENOSYS/-38），否则返回 0。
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
