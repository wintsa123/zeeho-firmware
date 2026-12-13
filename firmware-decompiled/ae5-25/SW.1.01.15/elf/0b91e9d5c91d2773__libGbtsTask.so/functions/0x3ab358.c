// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ab358
// 地址：0x3ab358
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003ab3f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_003ab358(int param_1,undefined4 param_2,uint param_3,uint param_4)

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
  if (((DAT_b510e775 != '\0') && (uVar1 = 0, DAT_20004902 != '\0')) &&
     (uVar1 = _DAT_fab9f78d << 0x1c, -1 < (int)uVar1)) {
    uStack_28 = param_3;
    uStack_24 = param_4;
    puVar2 = (ushort *)FUN_00347498();
    coprocessor_moveto2(10,0xf,&uStack_28,extraout_r12,in_cr15);
    return CONCAT44(extraout_r3 >> 0x14,*(undefined4 *)((uint)*puVar2 * 0x20000 + 0x124));
  }
  uVar1 = uVar1 >> (unaff_r6 & 0xff);
  *(short *)(uVar1 + 0x20) = (short)uVar1;
  puVar3 = (undefined4 *)(param_4 * 0x10000);
  *(undefined4 *)(_DAT_b4b93082 & param_3) = 0x3ab3bc;
  ((undefined4 *)(_DAT_b4b93082 & param_3))[1] = puVar3;
  *puVar3 = &DAT_003ab564;
  puVar3[1] = &DAT_003ab744;
  puVar3[2] = param_4;
  puVar3[3] = 0x3ab3bc;
  puVar3[4] = 0xb4b93017;
  puVar3[5] = puVar3;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  do {
    *(char *)((int)puVar3 + 0x1b) = (char)((param_4 & 0xffff) >> 7);
  } while( true );
}
