// 功能：Abort 模式 FIQ 入口：除常规现场外额外保存 lr 与 0 到栈，再交 handle_fiq_as_nmi 处理
// 名称：__fiq_abt
// 地址：0xc0410480
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __fiq_abt(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 **ppuVar5;
  undefined4 unaff_lr;
  bool bVar6;
  undefined1 auStack_50 [4];
  undefined4 *apuStack_4c [19];

  ppuVar5 = apuStack_4c;
  bVar6 = ((uint)apuStack_4c & 4) == 0;
  if (bVar6) {
    ppuVar5 = (undefined4 **)auStack_50;
  }
  apuStack_4c[0] = param_1;
  *ppuVar5 = (undefined4 *)param_2;
  ppuVar5[1] = (undefined4 *)param_3;
  ppuVar5[2] = (undefined4 *)param_4;
  ppuVar5[3] = (undefined4 *)unaff_r4;
  ppuVar5[4] = (undefined4 *)unaff_r5;
  ppuVar5[5] = (undefined4 *)unaff_r6;
  ppuVar5[6] = (undefined4 *)unaff_r7;
  ppuVar5[7] = (undefined4 *)unaff_r8;
  ppuVar5[8] = (undefined4 *)unaff_r9;
  ppuVar5[9] = (undefined4 *)unaff_r10;
  ppuVar5[10] = (undefined4 *)unaff_r11;
  ppuVar5[0xb] = (undefined4 *)in_r12;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  puVar1 = ppuVar5 + 0x13;
  if (bVar6) {
    puVar1 = ppuVar5 + 0x14;
  }
  ppuVar5[-1] = (undefined4 *)*param_1;
  ppuVar5[0xc] = puVar1;
  ppuVar5[0xd] = (undefined4 *)unaff_lr;
  ppuVar5[0xe] = (undefined4 *)uVar2;
  ppuVar5[0xf] = (undefined4 *)uVar3;
  ppuVar5[0x10] = (undefined4 *)0xffffffff;
  uVar4 = (uint)(ppuVar5 + -1) & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar4 + 8);
  *(undefined4 *)(uVar4 + 8) = 0xbf000000;
  ppuVar5[0x12] = (undefined4 *)uVar2;
  ppuVar5[-2] = (undefined4 *)0x0;
  ppuVar5[-3] = (undefined4 *)unaff_lr;
  handle_fiq_as_nmi(ppuVar5 + -1);
  *(undefined4 **)(uVar4 + 8) = ppuVar5[0x12];
  return *(undefined8 *)(ppuVar5 + -1);
}
