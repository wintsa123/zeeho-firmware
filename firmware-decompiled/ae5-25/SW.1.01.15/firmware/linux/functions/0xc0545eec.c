// 功能：将 GPIO 线锁定为中断用途：offset<ngpio 且 desc 有效时，若芯片未标记跳过且提供方向回调(+0x18) 则调用以刷新输出方向位；若该线为输出（flags bit1 置位）则 dev_err 告警 "tried to flag a GPIO set as output for IRQ" 并返回 -EAGAIN，否则置位 desc 的 IRQ 使用标志 0x200 并返回方向值；越界返回 -EINVAL。
// 名称：gpiochip_lock_as_irq
// 地址：0xc0545eec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiochip_lock_as_irq(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 & 0xffff) < (uint)*(ushort *)(param_1[1] + 400)) {
    uVar3 = *(int *)(param_1[1] + 0x188) + (param_2 & 0xffff) * 0x10;
    if (uVar3 < 0xfffff001) {
      if ((*(char *)(param_1 + 0x13) == '\0') && ((code *)param_1[6] != (code *)0x0)) {
        iVar1 = (*(code *)param_1[6])();
        if (iVar1 == 0) {
          disableIRQinterrupts();
          *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) | 2;
        }
        else {
          disableIRQinterrupts();
          *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 0xfffffffd;
        }
      }
      uVar2 = *(uint *)(uVar3 + 4);
      if ((int)(uVar2 << 0x1e) < 0) {
        dev_err(param_1[1] + 8,"(%s): %s: tried to flag a GPIO set as output for IRQ\n",*param_1,
                "gpiochip_lock_as_irq");
        return 0xfffffffb;
      }
      disableIRQinterrupts();
      *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) | 0x200;
      uVar3 = (uVar2 & 3) >> 1;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
