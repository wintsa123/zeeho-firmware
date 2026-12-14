// 功能：获取平台设备指定序号的 IRQ 资源并规范触发类型：跳过非 IRQ 资源，匹配后从 irq_data 设置 flags 的低 4 位触发类型并返回 IRQ 号。
// 名称：platform_get_irq
// 地址：0xc058647c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 platform_get_irq(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x14c);
    iVar2 = 0;
    do {
      while( true ) {
        iVar2 = iVar2 + 1;
        if ((puVar4[3] & 0x1f00) != 0x400) break;
        if (param_2 == 0) {
          if (puVar4 == (undefined4 *)0x0) {
            return 0xfffffffa;
          }
          if ((puVar4[3] & 0xff) == 0) {
            uVar1 = *puVar4;
          }
          else {
            iVar5 = irq_get_irq_data(*puVar4);
            if (iVar5 == 0) {
              return 0xfffffffa;
            }
            uVar3 = puVar4[3];
            **(uint **)(iVar5 + 0xc) = **(uint **)(iVar5 + 0xc) & 0xfffffff0;
            **(uint **)(iVar5 + 0xc) = **(uint **)(iVar5 + 0xc) | uVar3 & 0xf;
            uVar1 = *puVar4;
          }
          return uVar1;
        }
        puVar4 = puVar4 + 8;
        param_2 = param_2 + -1;
        if (iVar2 == iVar5) {
          return 0xfffffffa;
        }
      }
      puVar4 = puVar4 + 8;
    } while (iVar2 != iVar5);
  }
  return 0xfffffffa;
}
