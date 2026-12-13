// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00099e3a
// 地址：0x99e3a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00099ed2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00099e3a(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ushort *puVar2;
  uint extraout_r3;
  uint unaff_r6;
  undefined4 *puVar3;
  undefined4 extraout_r12;
  undefined4 in_cr15;
  uint uStack_28;
  uint uStack_24;

  *(undefined1 *)(param_1 + 0x78) = 0;
  uVar1 = 0;
  if (((DAT_e745d125 != '\0') && (uVar1 = 0, DAT_4902fab9 != '\0')) &&
     (uVar1 = _DAT_f78db510 << 0x1c, -1 < (int)uVar1)) {
    uStack_28 = param_3;
    uStack_24 = param_4;
    puVar2 = (ushort *)FUN_00035f7a();
    coprocessor_moveto2(10,0xf,&uStack_28,extraout_r12,in_cr15);
    return CONCAT44(extraout_r3 >> 0x14,*(undefined4 *)((uint)*puVar2 * 0x20000 + 0x124));
  }
  uVar1 = uVar1 >> (unaff_r6 & 0xff);
  *(short *)(uVar1 + 0x20) = (short)uVar1;
  puVar3 = (undefined4 *)(param_4 * 0x10000);
  *(undefined4 *)(_DAT_30164760 & param_3) = 0x99e9c;
  ((undefined4 *)(_DAT_30164760 & param_3))[1] = puVar3;
  *puVar3 = &DAT_0009a044;
  puVar3[1] = &DAT_0009a224;
  puVar3[2] = param_4;
  puVar3[3] = 0x99e9c;
  puVar3[4] = 0x301646f5;
  puVar3[5] = puVar3;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  do {
    *(char *)((int)puVar3 + 0x1b) = (char)((param_4 & 0xffff) >> 7);
  } while( true );
}
