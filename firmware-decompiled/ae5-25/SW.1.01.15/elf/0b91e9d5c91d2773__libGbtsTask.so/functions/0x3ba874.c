// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ba874
// 地址：0x3ba874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ba874(int param_1,undefined4 param_2,uint param_3,int param_4)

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
  if (((DAT_b510e775 != '\0') && (DAT_20004902 != '\0')) && (-1 < _DAT_fa71f78d << 0x1c)) {
    uVar2 = FUN_00356924();
    if (uVar2 < 0x4e2) {
      DAT_70081f4e = 1;
      return;
    }
    *(char *)(param_1 + 0x78) = (char)(uVar2 / 0x4e2 << 1);
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    in_r12 = extraout_r12;
  }
  iVar4 = VectorTableLookup(param_4,in_r12,3);
  puVar3 = (undefined4 *)(_DAT_b4b93082 & param_3);
  puVar6 = (undefined4 *)(param_4 * 0x10000);
  puVar5 = (undefined4 *)(iVar4 + -0x4b46cfea);
  _DAT_b4b9303a = 0xac60;
  DAT_b4b93031 = (char)puVar3;
  *puVar3 = 0x3ba8d8;
  puVar3[1] = puVar6;
  DAT_003bac60 = (char)puVar3 + '\b';
  *puVar6 = &DAT_003baa80;
  puVar6[1] = &DAT_003bac60;
  puVar6[2] = param_4;
  puVar6[3] = 0x3ba8d8;
  puVar6[4] = puVar5;
  puVar6[5] = puVar6;
  if (!SCARRY4(iVar4,-0x4b46cfea)) {
    *(undefined2 *)((int)puVar6 + 6) = 0;
  }
  uVar1 = _DAT_80b00040;
  *puVar5 = 0x80b00000;
  *(char **)(iVar4 + -0x4b46cfe6) = &DAT_003bac60;
  *(undefined4 *)(iVar4 + -0x4b46cfe2) = uVar1;
  *(undefined4 *)(iVar4 + -0x4b46cfde) = 0x3ba8d8;
  *(undefined4 **)(iVar4 + -0x4b46cfda) = puVar5;
  *(undefined4 **)(iVar4 + -0x4b46cfd6) = puVar6;
  *(undefined4 *)(iVar4 + -0x4b46cfd2) = 0xb4b93016;
  do {
  } while (puVar6 < (undefined4 *)0xf7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
