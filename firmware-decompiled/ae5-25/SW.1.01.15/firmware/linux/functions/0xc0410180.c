// 功能：SVC 模式数据中止入口：保存 r0-r12 与 lr 到内核栈，切换至 SVC 栈，调用 v7_early_abort 处理后恢复现场返回
// 名称：__dabt_svc
// 地址：0xc0410180
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __dabt_svc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar5;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 **ppuVar6;
  undefined4 unaff_lr;
  int iVar7;
  bool bVar8;
  undefined1 auStack_50 [4];
  undefined4 *apuStack_4c [19];

  ppuVar6 = apuStack_4c;
  bVar8 = ((uint)apuStack_4c & 4) == 0;
  if (bVar8) {
    ppuVar6 = (undefined4 **)auStack_50;
  }
  apuStack_4c[0] = param_1;
  *ppuVar6 = (undefined4 *)param_2;
  ppuVar6[1] = (undefined4 *)param_3;
  ppuVar6[2] = (undefined4 *)param_4;
  ppuVar6[3] = (undefined4 *)unaff_r4;
  ppuVar6[4] = (undefined4 *)unaff_r5;
  ppuVar6[5] = (undefined4 *)unaff_r6;
  ppuVar6[6] = (undefined4 *)unaff_r7;
  ppuVar6[7] = (undefined4 *)unaff_r8;
  ppuVar6[8] = (undefined4 *)unaff_r9;
  ppuVar6[9] = (undefined4 *)unaff_r10;
  ppuVar6[10] = (undefined4 *)unaff_r11;
  ppuVar6[0xb] = (undefined4 *)in_r12;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  puVar1 = ppuVar6 + 0x13;
  if (bVar8) {
    puVar1 = ppuVar6 + 0x14;
  }
  ppuVar6[-1] = (undefined4 *)*param_1;
  ppuVar6[0xc] = puVar1;
  ppuVar6[0xd] = (undefined4 *)unaff_lr;
  ppuVar6[0xe] = (undefined4 *)uVar2;
  ppuVar6[0xf] = (undefined4 *)uVar3;
  ppuVar6[0x10] = (undefined4 *)0xffffffff;
  uVar5 = (uint)(ppuVar6 + -1) & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar5 + 8);
  *(undefined4 *)(uVar5 + 8) = 0xbf000000;
  ppuVar6[0x12] = (undefined4 *)uVar2;
  v7_early_abort(uVar2,0xbf000000,ppuVar6 + -1);
  uVar4 = ppuVar6[0xf];
  disableIRQinterrupts();
  *(undefined4 **)(uVar5 + 8) = ppuVar6[0x12];
  iVar7 = (int)ppuVar6[0xc];
  uVar2 = ppuVar6[0xd];
  uVar3 = ppuVar6[0xe];
  bVar8 = (bool)hasExclusiveAccess(ppuVar6 + 0xd);
  if (bVar8) {
    ppuVar6[0xd] = (undefined4 *)uVar3;
  }
  *(undefined4 *)(iVar7 + -4) = uVar4;
  *(undefined4 *)(iVar7 + -8) = uVar3;
  *(undefined4 *)(iVar7 + -0xc) = uVar2;
  return CONCAT44(*ppuVar6,ppuVar6[-1]);
}
