// 功能：配置 GPIO 输入反相/开漏属性：pin<0x5e 时按 param_2=1/2/3 分别选用 _DAT_c0848160、+0x20、+0x40 寄存器组，按 param_3 清除或置位该引脚位（并保留高 16 位掩码），非法 pin/类型返回 -EINVAL，调试开启时打印结果。
// 名称：gpio_io_inv_od
// 地址：0xc0548ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_io_inv_od(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (0x5d < param_1) {
    printk(&DAT_c0762f34,"gpio_io_inv_od",param_1);
    return 0xffffffea;
  }
  if (param_2 == 1) {
    iVar3 = _DAT_c0848160;
  }
  else if (param_2 == 2) {
    iVar3 = _DAT_c0848160 + 0x20;
  }
  else {
    if (param_2 != 3) {
      return 0xffffffea;
    }
    iVar3 = _DAT_c0848160 + 0x40;
  }
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  uVar4 = param_1 & 0xf;
  iVar2 = (int)param_1 >> 4;
  uVar1 = 1 << uVar4 + 0x10;
  if (param_3 == 0) {
    uVar1 = uVar1 & ~(1 << uVar4);
  }
  else {
    uVar1 = uVar1 | 1 << uVar4;
  }
  disableIRQinterrupts();
  *(uint *)(iVar3 + iVar2 * 4) = uVar1;
  if (_DAT_c084813c == 0) {
    return 0;
  }
  printk(&DAT_c0762f5c,"gpio_io_inv_od",iVar3 + iVar2 * 4,*(undefined4 *)(iVar3 + iVar2 * 4),uVar4);
  return 0;
}
