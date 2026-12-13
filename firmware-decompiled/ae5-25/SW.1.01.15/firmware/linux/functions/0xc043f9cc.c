// 功能：功能未能确认；中断管理的设置路径（__irq_set_trigger），调用 mask_irq、unmask_irq。
// 名称：__irq_set_trigger
// 地址：0xc043f9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __irq_set_trigger(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 != 0) {
    pcVar4 = *(code **)(iVar6 + 0x34);
    if (pcVar4 == (code *)0x0) {
      return 0;
    }
    uVar5 = 0;
    if ((*(uint *)(iVar6 + 0x84) & 1) != 0) {
      uVar5 = **(uint **)(param_1 + 0x1c);
      if (-1 < (int)(uVar5 << 0xe)) {
        mask_irq();
        pcVar4 = *(code **)(iVar6 + 0x34);
        uVar5 = **(uint **)(param_1 + 0x1c);
      }
      uVar5 = ((uVar5 ^ 0x10000) & 0x1ffff) >> 0x10;
    }
    param_2 = param_2 & 0xf;
    uVar1 = (*pcVar4)(param_1 + 0x10,param_2);
    if (uVar1 != 1) {
      if ((uVar1 & 0xfffffffd) != 0) {
        printk(&DAT_c074f720,param_2,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar6 + 0x34));
        if (uVar5 == 0) {
          return uVar1;
        }
        goto LAB_c043fa8e;
      }
      **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffffff0;
      **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | param_2;
    }
    puVar2 = *(uint **)(param_1 + 0x1c);
    bVar7 = (*puVar2 & 0xc) != 0;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff0 | *puVar2 & 0xf;
    uVar1 = 0;
    *puVar2 = *puVar2 & 0xffffdfff;
    if (bVar7) {
      puVar2 = *(uint **)(param_1 + 0x1c);
    }
    uVar3 = *(uint *)(param_1 + 0x3c) & 0xfffffeff;
    if (bVar7) {
      *(uint *)(param_1 + 0x3c) = uVar3 | 0x100;
      *puVar2 = *puVar2 | 0x2000;
    }
    else {
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
    if (uVar5 != 0) {
LAB_c043fa8e:
      unmask_irq(param_1);
      return uVar1;
    }
  }
  return 0;
}
