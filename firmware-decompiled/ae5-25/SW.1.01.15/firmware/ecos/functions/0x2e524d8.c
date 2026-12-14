// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6cd8c、FUN_ram_02d12a8c、FUN_ram_02e5e2d4、FUN_ram_02e5cf44，包含循环遍历。
// 名称：FUN_ram_02e524d8
// 地址：0x2e524d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e524d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int unaff_gp;
  undefined1 uStack00000018;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8 [2];

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  local_8[0] = param_5;
  local_8[1] = param_6;
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar4 = 8;
  psVar6 = (short *)&local_18;
  do {
    FUN_ram_02e6cd8c(*(undefined4 *)(&uStack00000018 + iVar4 * -4),1);
    sVar2 = *psVar6;
    uVar5 = 0xb5 - iVar4;
    uVar1 = psVar6[0x18];
    sVar3 = FUN_ram_02d12a8c();
    iVar4 = iVar4 + -1;
    FUN_ram_02e5e2d4(uVar5 & 0xffff,uVar1 | sVar2 << 4 | sVar3 << 10);
    psVar6 = psVar6 + 1;
  } while (iVar4 != 0);
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
