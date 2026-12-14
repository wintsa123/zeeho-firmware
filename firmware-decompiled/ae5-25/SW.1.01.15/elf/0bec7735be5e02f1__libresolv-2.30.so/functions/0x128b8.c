// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、FUN_00019d38，操作全局量 DAT_0001ab10、DAT_0001ab08，根据条件分支处理，包含循环遍历。
// 名称：FUN_000128b8
// 地址：0x128b8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_000128b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort **ppuVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  byte *pbVar9;
  ushort *puVar10;

  ppuVar1 = __ctype_b_loc();
  puVar10 = *ppuVar1;
  iVar2 = 0;
  pbVar3 = (byte *)*param_1;
  while( true ) {
    uVar5 = (uint)*pbVar3;
    uVar7 = puVar10[uVar5] & 0x800;
    if ((puVar10[uVar5] & 0x800) == 0) break;
    iVar2 = iVar2 * 10 + uVar5 + -0x30;
    pbVar3 = pbVar3 + 1;
  }
  pbVar9 = pbVar3;
  if (uVar5 == 0x2e) {
    uVar7 = puVar10[pbVar3[1]] & 0x800;
    pbVar9 = pbVar3 + 1;
    if ((puVar10[pbVar3[1]] & 0x800) != 0) {
      uVar7 = (pbVar3[1] - 0x30) * 10;
      if ((int)((uint)puVar10[pbVar3[2]] << 0x14) < 0) {
        pbVar9 = pbVar3 + 3;
        uVar7 = uVar7 + (pbVar3[2] - 0x30);
      }
      else {
        pbVar9 = pbVar3 + 2;
      }
    }
  }
  uVar7 = iVar2 * 100 + uVar7;
  uVar5 = 10;
  iVar2 = 0;
  puVar6 = &DAT_0001ab10;
  do {
    if (uVar7 < uVar5) {
      uVar5 = (uint)(char)iVar2;
      puVar8 = &DAT_0001ab08;
      uVar4 = *(undefined4 *)(&DAT_0001ab08 + iVar2 * 4);
LAB_00012916:
      iVar2 = FUN_00019d38(uVar7,uVar4,puVar6,puVar8,param_4);
      *param_1 = pbVar9;
      if (8 < iVar2) {
        iVar2 = 9;
      }
      return (uVar5 | iVar2 << 4) & 0xff;
    }
    if (iVar2 + 1 == 9) {
      uVar4 = 1000000000;
      puVar8 = (undefined *)0x9;
      uVar5 = 9;
      goto LAB_00012916;
    }
    uVar5 = *puVar6;
    iVar2 = iVar2 + 1;
    puVar6 = puVar6 + 1;
  } while( true );
}
