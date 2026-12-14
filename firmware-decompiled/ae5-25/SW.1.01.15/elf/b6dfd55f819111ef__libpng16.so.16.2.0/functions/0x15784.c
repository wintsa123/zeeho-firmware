// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ab2，使用字符串 "ICC profile tag start not a multiple of 4"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015784
// 地址：0x15784
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00015784(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar13 = 0;
  iVar11 = param_5 + 0x90;
  bVar1 = *(byte *)(param_5 + 0x81);
  bVar2 = *(byte *)(param_5 + 0x80);
  bVar3 = *(byte *)(param_5 + 0x83);
  bVar4 = *(byte *)(param_5 + 0x82);
  while( true ) {
    if (iVar13 == (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar3 +
                  (uint)bVar4 * 0x100) {
      return 1;
    }
    bVar5 = *(byte *)(iVar11 + -3);
    iVar10 = (uint)*(byte *)(iVar11 + -0xb) * 0x10000 + (uint)*(byte *)(iVar11 + -0xc) * 0x1000000 +
             (uint)*(byte *)(iVar11 + -9) + (uint)*(byte *)(iVar11 + -10) * 0x100;
    bVar6 = *(byte *)(iVar11 + -4);
    uVar12 = (uint)*(byte *)(iVar11 + -7) * 0x10000 + (uint)*(byte *)(iVar11 + -8) * 0x1000000 +
             (uint)*(byte *)(iVar11 + -5) + (uint)*(byte *)(iVar11 + -6) * 0x100;
    bVar7 = *(byte *)(iVar11 + -1);
    bVar8 = *(byte *)(iVar11 + -2);
    if ((*(byte *)(iVar11 + -5) & 3) != 0) {
      FUN_00014ab2(param_1,0,param_3,iVar10,"ICC profile tag start not a multiple of 4");
    }
    if ((param_4 < uVar12) ||
       (iVar11 = iVar11 + 0xc,
       param_4 - uVar12 <
       (uint)bVar5 * 0x10000 + (uint)bVar6 * 0x1000000 + (uint)bVar7 + (uint)bVar8 * 0x100)) break;
    iVar13 = iVar13 + 1;
  }
  uVar9 = FUN_00014ab2(param_1,param_2,param_3,iVar10);
  return uVar9;
}
