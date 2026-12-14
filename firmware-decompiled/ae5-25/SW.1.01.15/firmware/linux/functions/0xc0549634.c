// 功能：配置 GPIO 上下拉（gpio_pupd.part.0）：pin<9 使用 _DAT_c084815c 的 +8/+0xc 寄存器组，pin 9-0x35 使用 _DAT_c0848158 的 +0x18/+0x24 组；按模式 1/2/3 更新目标引脚的上拉/下拉控制位并写回两个寄存器，pin 0x36-0x5d 转 alt_gpio_pupd 处理，其他编号打印错误返回 -EINVAL。
// 名称：gpio_pupd.part.0
// 地址：0xc0549634
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_pupd_part_0(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if ((int)param_1 < 0x36) {
    if ((int)param_1 < 9) {
      if (8 < param_1) goto LAB_c05496f8;
      iVar5 = _DAT_c084815c + 8;
      iVar4 = _DAT_c084815c + 0xc;
    }
    else {
      param_1 = param_1 - 9;
      iVar5 = _DAT_c0848158 + 0x18;
      iVar4 = _DAT_c0848158 + 0x24;
    }
    uVar6 = param_1 & 0xf;
    iVar3 = (int)param_1 >> 4;
    uVar2 = 1 << uVar6 + 0x10;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c07631fc,"gpio_pupd",uVar2,uVar2);
    }
    if (param_2 == 3) {
      uVar7 = uVar2 & ~(1 << uVar6);
      uVar2 = uVar2 | 1 << uVar6;
    }
    else if (param_2 == 2) {
      uVar7 = 1 << uVar6 | uVar2;
      uVar2 = uVar2 & ~(1 << uVar6);
    }
    else {
      if (param_2 == 1) {
        uVar2 = uVar2 & ~(1 << uVar6);
      }
      uVar7 = uVar2;
    }
    disableIRQinterrupts();
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763218,"gpio_pupd",uVar2,uVar7);
    }
    *(uint *)(iVar5 + iVar3 * 4) = uVar2;
    *(uint *)(iVar4 + iVar3 * 4) = uVar7;
    uVar1 = 0;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763234,"gpio_pupd",iVar5 + iVar3 * 4,*(undefined4 *)(iVar5 + iVar3 * 4),
             iVar3 * 4 + iVar4,*(undefined4 *)(iVar4 + iVar3 * 4),uVar6);
      uVar1 = 0;
    }
  }
  else {
    if (param_1 - 0x36 < 0x28) {
      uVar1 = alt_gpio_pupd();
      return uVar1;
    }
LAB_c05496f8:
    printk(&DAT_c07631d4,"gpio_pupd",param_1);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
