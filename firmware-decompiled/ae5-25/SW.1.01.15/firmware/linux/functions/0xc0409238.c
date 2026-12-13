// 功能：从中断控制器取得中断信息并调用 __handle_domain_irq 分派给对应的中断域。
// 名称：gic_handle_irq
// 地址：0xc0409238
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_handle_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  iVar1 = DAT_c0800b38;
  puVar3 = (uint *)(DAT_c0800b38 + 0xc);
  puVar4 = (uint *)(DAT_c0800b38 + 0x1000);
  while( true ) {
    while( true ) {
      uVar2 = *puVar3;
      if (0x3eb < (uVar2 & 0x3ff) - 0x10) break;
      *(uint *)(iVar1 + 0x10) = uVar2;
      __handle_domain_irq(DAT_c0800b48,uVar2 & 0x3ff,1,param_1,param_4);
    }
    if ((uVar2 & 0x3f0) != 0) break;
    *(uint *)(iVar1 + 0x10) = uVar2;
    *puVar4 = uVar2;
  }
  return;
}
