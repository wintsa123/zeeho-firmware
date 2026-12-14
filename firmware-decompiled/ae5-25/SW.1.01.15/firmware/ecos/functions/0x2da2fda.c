// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da2f32，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da2fda
// 地址：0x2da2fda
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da2fda(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_gp;

  if (param_2 == 0xff) {
    return;
  }
  iVar6 = unaff_gp + 0x1c258;
  iVar3 = *(int *)(iVar6 + param_1 * 4);
  iVar2 = unaff_gp + 0x1a0b0;
  if (param_2 - 0xfd < 2) {
    iVar4 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x1d4);
    param_2 = *(uint *)(iVar4 + 0x2fc60);
    iVar1 = iVar2 + (iVar3 + param_1 * 0x14) * 0x20;
    *(undefined1 *)(iVar1 + 0x10) = 1;
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x2fc64);
    uVar5 = *(undefined4 *)(iVar4 + 0x2fc6c);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar4 + 0x2fc68);
    *(undefined4 *)(iVar1 + 0x1c) = uVar5;
  }
  else {
    *(undefined1 *)(iVar2 + (iVar3 + param_1 * 0x14) * 0x20 + 0x10) = 0;
  }
  iVar2 = iVar2 + (iVar3 + param_1 * 0x14) * 0x20;
  *(undefined1 *)(iVar2 + 3) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar3 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  *(uint *)(iVar3 + 0xc4) = *(uint *)(iVar3 + 0xc4) & ~(1 << (param_2 & 0x1f));
  *(char *)(iVar2 + 1) = (char)param_2;
  *(undefined1 *)(iVar2 + 2) = *(undefined1 *)(unaff_gp + 0x1c970 + param_2 + param_1 * 0x14);
  *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  FUN_ram_02da2f32();
  *(int *)(unaff_gp + 0x19160 + param_1 * 4) = *(int *)(unaff_gp + 0x19160 + param_1 * 4) + 1;
  *(uint *)(iVar6 + param_1 * 4) = (*(int *)(iVar6 + param_1 * 4) + 1U) % 0x14;
  *(undefined4 *)(iVar3 + 0x104) = 0xff;
  return;
}
