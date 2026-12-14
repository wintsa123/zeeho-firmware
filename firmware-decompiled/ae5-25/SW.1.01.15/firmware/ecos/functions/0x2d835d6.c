// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e392、FUN_ram_02d10d20、FUN_ram_02d12bec、FUN_ram_02d12428、FUN_ram_02d12d9c，使用字符串 "PCK size(%d) != interleave_block_size(%d), er…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d835d6
// 地址：0x2d835d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d835d6(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;

  iVar11 = *(int *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0x14);
  iVar3 = FUN_ram_02d7e392(iVar11);
  uVar12 = *(undefined4 *)(iVar11 + 0x378);
  uVar13 = *(undefined4 *)(iVar11 + 0x37c);
  if (iVar3 == 1) {
    uVar14 = FUN_ram_02d10d20(uVar12,uVar13,0x5a,0);
    *(undefined8 *)(iVar9 + 0xe8) = uVar14;
    *(undefined4 *)(iVar9 + 0xe0) = 0;
    *(undefined4 *)(iVar9 + 0xf0) = 0;
    *(undefined2 *)(iVar9 + 0xd6) = 0;
    *(undefined2 *)(iVar9 + 0x100) = 0;
  }
  lVar15 = FUN_ram_02d10d20(uVar12,uVar13,0x5a,0);
  iVar10 = *(int *)(iVar9 + 0xe8);
  iVar3 = *(int *)(iVar9 + 0xec);
  if (lVar15 == *(longlong *)(iVar9 + 0xe8)) {
    uVar12 = FUN_ram_02d12bec(*(undefined4 *)(iVar9 + 0xe0));
    uVar12 = FUN_ram_02d12428(uVar12,*(undefined4 *)(iVar9 + 0xdc));
    uVar13 = FUN_ram_02d12d9c((int)lVar15,iVar3);
    uVar12 = FUN_ram_02d11c2c(uVar12,uVar13);
    FUN_ram_02d12428(uVar12,0x42b40000);
    uVar14 = FUN_ram_02d12c9c();
    *(undefined8 *)(iVar11 + 0x378) = uVar14;
  }
  uVar14 = FUN_ram_02d10d20(*(undefined4 *)(iVar11 + 0x378),*(undefined4 *)(iVar11 + 0x37c),0x5a,0);
  uVar8 = (uint)uVar14 - iVar10;
  uVar12 = FUN_ram_02d12d9c(uVar8,((int)((ulonglong)uVar14 >> 0x20) - iVar3) -
                                  (uint)((uint)uVar14 < uVar8));
  FUN_ram_02d11f94(uVar12,*(undefined4 *)(iVar9 + 0xdc));
  uVar14 = FUN_ram_02d14fb0();
  FUN_ram_02d12fe8(uVar14,0,0x3fe00000);
  FUN_ram_02d14c08();
  uVar12 = FUN_ram_02d12bec();
  uVar13 = FUN_ram_02d12bec(*(undefined4 *)(iVar9 + 0xe0));
  iVar3 = FUN_ram_02d123a0(uVar12,uVar13);
  if (iVar3 < 0) {
    *(uint *)(iVar9 + 0x34) = (uint)*(ushort *)(iVar9 + 0xca);
    uVar12 = FUN_ram_02d12ae0(uVar12);
    *(undefined4 *)(iVar9 + 0xf0) = uVar12;
    pcVar4 = FUN_ram_02d833ce;
  }
  else {
    iVar3 = FUN_ram_02d12308(uVar12,uVar13);
    if ((0 < iVar3) && (sVar1 = *(short *)(iVar9 + 0xd6), sVar1 != 0)) {
      uVar5 = FUN_ram_02d12bec(*(undefined4 *)(iVar9 + 0xf0));
      uVar5 = FUN_ram_02d12700(uVar12,uVar5);
      uVar5 = FUN_ram_02d11c2c(uVar5,0xbf800000);
      uVar6 = FUN_ram_02d12b30(sVar1);
      uVar7 = FUN_ram_02d12b30((int)*(char *)(iVar9 + 0xd8));
      uVar7 = FUN_ram_02d12428(uVar5,uVar7);
      FUN_ram_02d11c2c(uVar6,uVar7);
      uVar2 = FUN_ram_02d12ae0();
      *(undefined2 *)(iVar9 + 0xd6) = uVar2;
      FUN_ram_02d11c2c(uVar13,uVar5);
      uVar13 = FUN_ram_02d12ae0();
      *(undefined4 *)(iVar9 + 0xe0) = uVar13;
    }
    uVar8 = FUN_ram_02d7e35e(*(undefined4 *)(param_1 + 0x20));
    *(uint *)(iVar9 + 0x30) = uVar8;
    *(uint *)(iVar9 + 0x38) = uVar8;
    if (uVar8 != *(ushort *)(iVar9 + 0xca)) {
      FUN_ram_02e6869e("PCK size(%d) != interleave_block_size(%d), error !!!\n");
      return 0xfffffffe;
    }
    *(undefined4 *)(iVar9 + 0xfc) = *(undefined4 *)(iVar9 + 0xf4);
    uVar12 = FUN_ram_02d12ae0(uVar12,uVar8);
    *(undefined4 *)(iVar9 + 0xf0) = uVar12;
    pcVar4 = FUN_ram_02d8340c;
  }
  *(code **)(iVar9 + 8) = pcVar4;
  return 1;
}
