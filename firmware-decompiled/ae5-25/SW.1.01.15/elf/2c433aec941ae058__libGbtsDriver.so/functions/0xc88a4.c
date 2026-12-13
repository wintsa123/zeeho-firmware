// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c88a4
// 地址：0xc88a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000c88e4) */

void FUN_000c88a4(uint param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 in_r12;
  uint *puVar4;
  uint unaff_lr;
  undefined4 unaff_pc;
  undefined4 in_cr12;
  undefined1 auStack_98 [128];

  puVar3 = (undefined *)0x0;
  *param_3 = 0;
  *(undefined1 *)(param_3 + 1) = 0;
  *(undefined1 *)param_3 = 0x18;
  *(byte *)((int)param_3 + 1) = *(byte *)(param_1 + 0x180) & param_2[1];
  bVar1 = *param_2 & *(byte *)(param_1 + 0x181);
  uVar2 = (uint)bVar1;
  *(byte *)((int)param_3 + 2) = bVar1;
  coprocessor_moveto2(8,0xc,unaff_pc,in_r12,in_cr12);
  puVar4 = (uint *)(auStack_98 + 0x80);
  do {
    puVar4[-1] = unaff_lr;
    puVar4[-2] = (uint)puVar3;
    puVar4[-3] = 8;
    puVar4[-4] = param_1;
    puVar4[-5] = (uint)param_3;
    puVar4[-6] = (uint)&DAT_000c89f0;
    puVar4[-7] = uVar2;
    uVar2 = 0;
    puVar3 = &DAT_000c8aa0;
    puVar4[0x69] = param_1;
    puVar4 = puVar4 + -7;
  } while( true );
}
