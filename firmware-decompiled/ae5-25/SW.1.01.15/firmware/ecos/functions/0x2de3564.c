// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de3564
// 地址：0x2de3564
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3564(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;

  iVar4 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x7d8) = param_2;
  *(undefined4 *)(iVar4 + 0x988) = *(undefined4 *)(param_3 + 0x2c);
  puVar2 = *(undefined4 **)(iVar4 + 0x2c8);
  uVar5 = *(undefined4 *)(param_3 + 0x34);
  uVar6 = *(undefined4 *)(param_3 + 0x38);
  uVar7 = *(undefined4 *)(param_3 + 0x3c);
  uVar8 = *(undefined4 *)(param_3 + 0x40);
  uVar9 = *(undefined4 *)(param_3 + 0x44);
  uVar10 = *(undefined4 *)(param_3 + 0x48);
  uVar11 = *(undefined4 *)(param_3 + 0x4c);
  uVar12 = *(undefined4 *)(param_3 + 0x50);
  uVar13 = *(undefined4 *)(param_3 + 0x54);
  *puVar2 = *(undefined4 *)(param_3 + 0x30);
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  puVar2[4] = uVar8;
  puVar2[5] = uVar9;
  puVar2[6] = uVar10;
  puVar2[7] = uVar11;
  puVar2[8] = uVar12;
  puVar2[9] = uVar13;
  uVar5 = *(undefined4 *)(param_3 + 0x5c);
  puVar2[10] = *(undefined4 *)(param_3 + 0x58);
  puVar2[0xb] = uVar5;
  psVar3 = *(short **)(iVar4 + 0x2c8);
  *(uint *)(iVar4 + 0x78) = (uint)(ushort)psVar3[6];
  *(undefined4 *)(iVar4 + 0x7c) = *(undefined4 *)(psVar3 + 4);
  *(undefined4 *)(iVar4 + 0x998) = 0xffffffff;
  if (((*psVar3 == 0x161) && ((*(byte *)(psVar3 + 0xb) >> 1 & 1) != 0)) &&
     ((*(uint *)(iVar4 + -0x8c) >> 5 & 1) != 0)) {
    *(undefined4 *)(iVar4 + 0x928) = 0;
    *(undefined4 *)(iVar4 + 0x920) = 0;
    uVar1 = *(uint *)(psVar3 + 2);
    if (uVar1 < 0x3e81) {
      uVar5 = 0x200;
    }
    else if (uVar1 - 0x3e81 < 0x1964) {
      uVar5 = 0x400;
    }
    else {
      uVar5 = 0x800;
    }
    *(undefined4 *)(iVar4 + 0x924) = uVar5;
    uVar14 = FUN_ram_02d114ec((ulonglong)*(uint *)(iVar4 + 0x924) * 90000,uVar1,0);
    *(undefined8 *)(iVar4 + 0x930) = uVar14;
  }
  if (*(int *)(iVar4 + -0x7c) != 0) {
    *(uint *)(iVar4 + 0x9d0) = *(uint *)(iVar4 + -0x8c) >> 8 & 1;
  }
  return 0;
}
