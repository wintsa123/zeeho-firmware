// 功能：按容量和地址选择闪存组，等待空闲后设置编程位，写入 16 位值，再次轮询并清除编程位。
// 名称：entry_2000f3a4
// 地址：0x2000f3a4
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

char entry_2000f3a4(volatile ushort *param_1,ushort param_2)

{
  char local_9;

  if ((*(volatile ushort *)0x1ffff7e0) < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffe;
    }
  }
  else if ((uint)param_1 < 0x0807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffe;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 1;
      *param_1 = param_2;
      local_9 = entry_2000f57e(0xfff0000);
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) & 0xfffffffe;
    }
  }
  return local_9;
}
