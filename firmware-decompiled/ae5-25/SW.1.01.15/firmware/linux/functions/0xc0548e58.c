// 功能：设置 GPIO 压摆率/斜率控制：pin<9 选用 _DAT_c084815c+0x10 寄存器组，pin 9-0x35 选用 _DAT_c0848158+0x30 组；按 param_2 是否为 1 清除或置位对应引脚的位（同时写高 16 位掩码位），非法 pin 打印错误返回 -EINVAL。
// 名称：gpio_sl
// 地址：0xc0548e58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_sl(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if ((int)param_1 < 9) {
    if ((int)param_1 < 0) {
LAB_c0548ec2:
      printk(&DAT_c0762ef0,"gpio_sl",param_1);
      return 0xffffffea;
    }
    iVar4 = _DAT_c084815c + 0x10;
    uVar3 = param_1;
  }
  else {
    uVar3 = param_1 - 9;
    if (0x2c < uVar3) goto LAB_c0548ec2;
    iVar4 = _DAT_c0848158 + 0x30;
  }
  uVar6 = uVar3 & 0xf;
  uVar5 = 1;
  bVar7 = param_2 == 1;
  uVar2 = 1 << uVar6 + 0x10;
  if (bVar7) {
    param_2 = 1 << uVar6;
  }
  else {
    uVar5 = 1 << uVar6;
  }
  iVar1 = (int)uVar3 >> 4;
  if (bVar7) {
    uVar2 = uVar2 & ~param_2;
  }
  else {
    uVar2 = uVar2 | uVar5;
  }
  disableIRQinterrupts();
  *(uint *)(iVar4 + iVar1 * 4) = uVar2;
  if (_DAT_c084813c != 0) {
    printk(&DAT_c0762f14,"gpio_sl",iVar4 + iVar1 * 4,*(undefined4 *)(iVar4 + iVar1 * 4),uVar6);
  }
  return 0;
}
