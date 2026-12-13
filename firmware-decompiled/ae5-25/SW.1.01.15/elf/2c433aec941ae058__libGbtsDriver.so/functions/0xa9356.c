// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a9356
// 地址：0xa9356
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a9356(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint extraout_r2;
  int extraout_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_r12;
  undefined4 extraout_r12;

  *(undefined1 *)(param_1 + 0x78) = 0;
  if (((DAT_e745d125 != '\0') && (DAT_4902fa71 != '\0')) && (-1 < _DAT_f78db510 << 0x1c)) {
    uVar2 = FUN_00045406();
    if (uVar2 < 0x4e2) {
      DAT_bd10704d = 1;
      return;
    }
    *(char *)(param_1 + 0x78) = (char)(uVar2 / 0x4e2 << 1);
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  iVar4 = VectorTableLookup(param_4,in_r12,3);
  puVar3 = (undefined4 *)(_DAT_30164760 & param_3);
  puVar6 = (undefined4 *)(param_4 * 0x10000);
  puVar5 = (undefined4 *)(iVar4 + 0x301646f4);
  _DAT_30164718 = 0x9740;
  DAT_3016470f = (char)puVar3;
  *puVar3 = 0xa93b8;
  puVar3[1] = puVar6;
  DAT_000a9740 = (char)puVar3 + '\b';
  *puVar6 = &DAT_000a9560;
  puVar6[1] = &DAT_000a9740;
  puVar6[2] = param_4;
  puVar6[3] = 0xa93b8;
  puVar6[4] = puVar5;
  puVar6[5] = puVar6;
  if (!SCARRY4(iVar4,0x301646f4)) {
    *(undefined2 *)((int)puVar6 + 6) = 0;
  }
  uVar1 = _DAT_37a00040;
  *puVar5 = 0x37a00000;
  *(char **)(iVar4 + 0x301646f8) = &DAT_000a9740;
  *(undefined4 *)(iVar4 + 0x301646fc) = uVar1;
  *(undefined4 *)(iVar4 + 0x30164700) = 0xa93b8;
  *(undefined4 **)(iVar4 + 0x30164704) = puVar5;
  *(undefined4 **)(iVar4 + 0x30164708) = puVar6;
  *(undefined4 *)(iVar4 + 0x3016470c) = 0x301646f4;
  do {
  } while (puVar6 < (undefined4 *)0xf7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
