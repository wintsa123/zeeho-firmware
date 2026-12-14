// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8、FUN_0004d674，操作全局量 DAT_00a29e28、DAT_00b19fc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c4b8
// 地址：0x4c4b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c4b8(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  undefined2 *local_58;
  ushort *local_54;
  undefined *local_50;
  undefined2 *local_4c;
  undefined4 *local_44;
  undefined *local_40;
  undefined *local_3c;

  iVar12 = DAT_00a29e28;
  *(undefined4 *)(param_1 + 0x2c5c) = 0;
  *(undefined4 *)(param_1 + 0x2c58) = 0;
  if (iVar12 == 0) {
    DAT_00b19fc8 = &DAT_00a29e2c;
    DAT_00b19fd0 = 0x80;
    local_4c = &DAT_0056b214;
    local_58 = &DAT_0056b214;
    local_54 = &DAT_0056b214;
    FUN_0009f8a8(&DAT_00b19fc4,7,0x17,&DAT_00572168,1,1,&DAT_00572150,1,1,0,0,0,4);
    DAT_00b1a028 = &DAT_00a2a02c;
    DAT_00b1a030 = 8;
    FUN_0009f8a8(&DAT_00b1a024,3,4,&DAT_005720b8,1,1,&DAT_005720bc,1,1,0,0,0,4);
    DAT_00b19fd8 = &DAT_00a2a04c;
    DAT_00b19fe0 = 0x22c;
    FUN_0009f8a8(&DAT_00b19fd4,9,0x40,&DAT_00571ff8,1,1,&DAT_00572038,2,2,0,0,0,4);
    DAT_00b1a018 = &DAT_00a2a8fc;
    DAT_00b1a020 = 0x10;
    FUN_0009f8a8(&DAT_00b1a014,4,7,&DAT_005720c0,1,1,&DAT_005720c8,1,1,0,0,0,4);
    local_50 = &DAT_00b19c24;
    local_44 = (undefined4 *)&DAT_0056fa04;
    local_40 = &DAT_0056fa34;
    iVar12 = 0;
    puVar13 = &DAT_00b19fe4;
    puVar4 = &DAT_00b19d94;
    do {
      uVar8 = (uint)local_54[1];
      uVar1 = *local_54;
      *(uint *)(puVar4 + 0xc) = uVar8 - uVar1;
      *(undefined **)(puVar4 + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      FUN_0009f8a8(puVar4,9,0x10,&DAT_0056fa94 + iVar12 * 2,1,1,&DAT_0056fac4 + iVar12 * 4,2,2,0,0,0
                   ,4);
      uVar14 = (uint)local_54[2];
      *(undefined **)(local_50 + 4) = &DAT_00a2a93c + uVar8 * 4;
      *(uint *)(local_50 + 0xc) = uVar14 - uVar8;
      puVar3 = &DAT_0056fa64 + iVar12;
      puVar9 = &DAT_0056fa7c + iVar12;
      iVar12 = iVar12 + 8;
      FUN_0009f8a8(local_50,5,8,puVar3,1,1,puVar9,1,1,0,0,0,4);
      local_54 = local_54 + 3;
      *(uint *)(puVar13 + 0xc) = *local_54 - uVar14;
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + uVar14 * 4;
      FUN_0009f8a8(puVar13,6,0xf,local_44,1,1,local_40,1,1,0,0,0,4);
      puVar13 = puVar13 + 0x10;
      puVar4 = puVar4 + 0x10;
      local_50 = local_50 + 0x10;
      local_44 = (undefined4 *)((int)local_44 + 0xf);
      local_40 = local_40 + 0xf;
    } while (iVar12 != 0x18);
    iVar12 = 0;
    local_54 = (ushort *)&DAT_00b1a074;
    local_50 = &DAT_00b19ec4;
    local_40 = &DAT_0056f698;
    local_3c = &DAT_0056f7bc;
    puVar11 = local_4c;
    puVar13 = &DAT_00b19be4;
    do {
      uVar1 = puVar11[9];
      uVar14 = (uint)(ushort)puVar11[10];
      *(undefined **)((int)local_54 + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      *(uint *)((int)local_54 + 0xc) = uVar14 - uVar1;
      FUN_0009f8a8(local_54,6,0x10,&DAT_00571f78 + iVar12,1,1,&DAT_00571fb8 + iVar12,1,1,0,0,0,4);
      uVar8 = (uint)(ushort)puVar11[0xb];
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + uVar14 * 4;
      *(uint *)(puVar13 + 0xc) = uVar8 - uVar14;
      iVar10 = iVar12 * 4;
      iVar7 = iVar12 * 8;
      iVar12 = iVar12 + 0x10;
      FUN_0009f8a8(puVar13,9,0x40,&DAT_0057010c + iVar10,1,1,&DAT_0057020c + iVar7,2,2,0,0,0,4);
      uVar1 = puVar11[0xc];
      *(undefined **)(local_50 + 4) = &DAT_00a2a93c + uVar8 * 4;
      *(uint *)(local_50 + 0xc) = uVar1 - uVar8;
      FUN_0009f8a8(local_50,9,0x49,local_40,1,1,local_3c,2,2,0,0,0,4);
      puVar11 = puVar11 + 3;
      puVar13 = puVar13 + 0x10;
      local_54 = (ushort *)((int)local_54 + 0x10);
      local_50 = local_50 + 0x10;
      local_40 = local_40 + 0x49;
      local_3c = local_3c + 0x92;
    } while (iVar12 != 0x40);
    iVar12 = 0;
    local_44 = &DAT_0056f3f4;
    local_54 = (ushort *)&DAT_0056b2b0;
    puVar13 = &DAT_00b19d14;
    puVar4 = &DAT_00b19f04;
    puVar11 = local_4c;
    do {
      iVar5 = 0;
      uVar1 = puVar11[0x15];
      uVar2 = *local_44;
      uVar8 = (uint)(ushort)puVar11[0x16];
      *(undefined **)(puVar4 + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      *(uint *)(puVar4 + 0xc) = uVar8 - uVar1;
      FUN_0009f8a8(puVar4,9,uVar2,(undefined *)((int)local_54 + 4),8,4,local_54,8,4,0,0,0,4);
      *(uint *)(puVar13 + 0xc) = (ushort)puVar11[0x17] - uVar8;
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + uVar8 * 4;
      iVar10 = iVar12 * 0x7e;
      iVar7 = iVar12 * 0x1f8;
      iVar12 = iVar12 + 1;
      FUN_0009f8a8(puVar13,9,0x7e,&DAT_0057042c + iVar10,1,1,&DAT_0057081c + iVar7,4,4,0,0,0,4);
      puVar13 = puVar13 + 0x10;
      puVar4 = puVar4 + 0x10;
      puVar11 = puVar11 + 2;
      local_54 = (ushort *)((int)local_54 + 0x5d0);
      local_44 = local_44 + 1;
    } while (iVar12 != 8);
    puVar13 = &DAT_00b19cd4;
    puVar11 = local_4c;
    local_50 = &DAT_00b1a034;
    local_4c = (undefined2 *)&DAT_00b19f84;
    do {
      uVar1 = puVar11[0x25];
      iVar7 = 0;
      uVar14 = (uint)(ushort)puVar11[0x26];
      *(undefined **)((int)local_4c + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      *(uint *)((int)local_4c + 0xc) = uVar14 - uVar1;
      FUN_0009f8a8(local_4c,9,0xf,&DAT_00571ea4 + iVar5 * 0xf,1,1,&DAT_00571ee0 + iVar5 * 0x1e,2,2,0
                   ,0,0,4);
      uVar8 = (uint)(ushort)puVar11[0x27];
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + uVar14 * 4;
      *(uint *)(puVar13 + 0xc) = uVar8 - uVar14;
      FUN_0009f8a8(puVar13,6,9,&DAT_00571e5c + iVar5 * 9,1,1,&DAT_00571e80 + iVar5 * 9,1,1,0,0,0,4);
      puVar13 = puVar13 + 0x10;
      uVar1 = puVar11[0x28];
      *(undefined **)(local_50 + 4) = &DAT_00a2a93c + uVar8 * 4;
      *(uint *)(local_50 + 0xc) = uVar1 - uVar8;
      iVar12 = iVar5 * 0x48;
      iVar10 = iVar5 * 0x120;
      iVar5 = iVar5 + 1;
      FUN_0009f8a8(local_50,9,0x48,&DAT_005717dc + iVar12,1,1,&DAT_005718fc + iVar10,4,4,0,0,0,4);
      puVar11 = puVar11 + 3;
      local_50 = local_50 + 0x10;
      local_4c = (undefined2 *)((int)local_4c + 0x10);
    } while (iVar5 != 4);
    puVar6 = &DAT_0056b276;
    puVar13 = &DAT_00b1a0b4;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      *(uint *)(puVar13 + 0xc) = (uint)*puVar6 - (uint)uVar1;
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      puVar3 = &DAT_00571f68 + iVar7;
      puVar4 = &DAT_00571f58 + iVar7;
      iVar7 = iVar7 + 4;
      FUN_0009f8a8(puVar13,3,4,puVar4,1,1,puVar3,1,1,0,0,0,4);
      puVar13 = puVar13 + 0x10;
    } while (iVar7 != 0x10);
    iVar12 = 0;
    puVar13 = &DAT_00b19e44;
    puVar4 = &DAT_00b19dc4;
    puVar3 = &DAT_00b19c54;
    do {
      uVar1 = local_58[0x35];
      *(undefined **)(puVar4 + 4) = &DAT_00a2a93c + (uint)uVar1 * 4;
      uVar14 = (uint)(ushort)local_58[0x36];
      *(uint *)(puVar4 + 0xc) = uVar14 - uVar1;
      FUN_0009f8a8(puVar4,9,0x3f,&DAT_0056fb24 + iVar12 * 0x3f,1,1,&DAT_0056fd1c + iVar12 * 0x7e,2,2
                   ,0,0,0,4);
      *(undefined **)(puVar3 + 4) = &DAT_00a2a93c + uVar14 * 4;
      uVar8 = (uint)(ushort)local_58[0x37];
      *(uint *)(puVar3 + 0xc) = uVar8 - uVar14;
      FUN_0009f8a8(puVar3,5,8,&DAT_00571ddc + iVar12 * 8,1,1,&DAT_00571e1c + iVar12 * 8,1,1,0,0,0,4)
      ;
      *(undefined **)(puVar13 + 4) = &DAT_00a2a93c + uVar8 * 4;
      iVar10 = iVar12 * 6;
      iVar12 = iVar12 + 1;
      *(uint *)(puVar13 + 0xc) = (ushort)local_58[0x38] - uVar8;
      FUN_0009f8a8(puVar13,5,6,&DAT_00571d7c + iVar10,1,1,&DAT_00571dac + iVar10,1,1,0,0,0,4);
      puVar13 = puVar13 + 0x10;
      puVar4 = puVar4 + 0x10;
      puVar3 = puVar3 + 0x10;
      local_58 = local_58 + 3;
    } while (iVar12 != 8);
    DAT_00a29e28 = 1;
  }
  *(undefined1 *)(param_1 + 0x1e80) = 0xff;
  *(undefined1 *)(param_1 + 0x1fe0) = 0;
  FUN_0004d674(param_1 + 0x1c64);
  return 0;
}
