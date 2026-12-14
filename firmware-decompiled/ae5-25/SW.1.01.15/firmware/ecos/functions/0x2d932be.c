// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f68a、FUN_ram_02d10ba6、FUN_ram_02d7e318、FUN_ram_02e6869e，使用字符串 "ExpectedNaluSize 0x%08X > sdRemainingFrameSiz…"，并访问全局量 LAB_ram_02d93550，根据条件分支处理。
// 名称：FUN_ram_02d932be
// 地址：0x2d932be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d932be(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int unaff_gp;

  iVar6 = param_1[4];
  iVar8 = *param_1;
  iVar10 = param_1[2];
  iVar12 = param_1[1];
  *(int *)(iVar6 + 0x2d374) = iVar8;
  uVar7 = *(uint *)(iVar6 + 0x2d318);
  iVar13 = *(int *)(*(int *)(iVar6 + 0x2d400) + 0xa5340);
  if ((((*(char *)(iVar6 + 0x2d3f4) == '\0') &&
       (piVar3 = (int *)FUN_ram_02d7f68a(param_1[7]), piVar3 != (int *)0x0)) &&
      ((*(int *)(iVar13 + 0x1335c) == 0 || (*(int *)(iVar13 + 0x13360) == 0)))) && (*piVar3 != 0)) {
    bVar1 = *(byte *)(piVar3 + 0x13);
    bVar2 = *(byte *)((int)piVar3 + 0x4d);
    iVar14 = piVar3[2];
    iVar15 = piVar3[3];
    iVar16 = piVar3[4];
    iVar17 = piVar3[5];
    iVar18 = piVar3[6];
    iVar19 = piVar3[7];
    iVar20 = piVar3[8];
    iVar21 = piVar3[9];
    iVar22 = piVar3[10];
    *(int *)(iVar6 + 0x2d27c) = piVar3[1];
    *(int *)(iVar6 + 0x2d280) = iVar14;
    *(int *)(iVar6 + 0x2d284) = iVar15;
    *(int *)(iVar6 + 0x2d288) = iVar16;
    *(int *)(iVar6 + 0x2d28c) = iVar17;
    *(int *)(iVar6 + 0x2d290) = iVar18;
    *(int *)(iVar6 + 0x2d294) = iVar19;
    *(int *)(iVar6 + 0x2d298) = iVar20;
    *(int *)(iVar6 + 0x2d29c) = iVar21;
    *(int *)(iVar6 + 0x2d2a0) = iVar22;
    iVar14 = piVar3[0xc];
    iVar15 = piVar3[0xd];
    iVar16 = piVar3[0xe];
    iVar17 = piVar3[0xf];
    iVar18 = piVar3[0x10];
    iVar19 = piVar3[0x11];
    iVar20 = piVar3[0x12];
    *(int *)(iVar6 + 0x2d2a4) = piVar3[0xb];
    *(int *)(iVar6 + 0x2d2a8) = iVar14;
    *(int *)(iVar6 + 0x2d2ac) = iVar15;
    *(int *)(iVar6 + 0x2d2b0) = iVar16;
    *(int *)(iVar6 + 0x2d2b4) = iVar17;
    *(int *)(iVar6 + 0x2d2b8) = iVar18;
    *(int *)(iVar6 + 0x2d2bc) = iVar19;
    *(int *)(iVar6 + 0x2d2c0) = iVar20;
    if ((*(int *)(iVar13 + 0x1335c) == 0) && (piVar3[0x14] == 1)) {
      piVar11 = (int *)(iVar6 + 0x2d400);
      FUN_ram_02d10ba6((uint)bVar2 * 0x838 + 0x1168 + *piVar11,piVar3 + 0x14,0x838);
      FUN_ram_02d10ba6(*piVar11 + 0x90c68,piVar3 + 0x14,0x838);
      *(int *)(iVar13 + 0x1335c) = *piVar11 + 0x90c68;
    }
    if ((*(int *)(iVar13 + 0x13360) == 0) && (piVar3[0x222] == 1)) {
      piVar11 = (int *)(iVar6 + 0x2d400);
      FUN_ram_02d10ba6((uint)bVar1 * 0x7f4 + 0x11868 + *piVar11,piVar3 + 0x222,0x7f4);
      FUN_ram_02d10ba6(*piVar11 + 0x914a0,piVar3 + 0x222,0x7f4);
      *(int *)(iVar13 + 0x13360) = *piVar11 + 0x914a0;
    }
    *(undefined1 *)(iVar6 + 0x2d3e9) = *(undefined1 *)((int)piVar3 + 0x4f);
    uVar4 = *(int *)(iVar6 + 0x58) + 1U & 0x7f;
    *(uint *)(iVar6 + 0x58) = uVar4;
    iVar13 = iVar6 + uVar4 * 0x54;
    *(undefined2 *)(iVar13 + 0x5e) = *(undefined2 *)(iVar6 + 0x2d27c);
    *(undefined2 *)(iVar13 + 0x5c) = *(undefined2 *)(iVar6 + 0x2d27e);
    *(undefined1 *)(iVar13 + 0x91) = *(undefined1 *)((int)piVar3 + 0x4e);
  }
  pbVar9 = (byte *)(iVar8 + iVar12);
  iVar8 = (iVar10 + -1) - iVar12;
  do {
    if (iVar8 == -1) {
LAB_ram_02d93550:
      *(uint *)(iVar6 + 0x2d318) = uVar7;
      param_1[1] = iVar12;
      return 0;
    }
    bVar1 = *pbVar9;
    uVar5 = (uint)bVar1;
    pbVar9 = pbVar9 + 1;
    uVar4 = uVar7 << 8;
    uVar7 = uVar5 | uVar4;
    bVar2 = *(byte *)(iVar6 + 0x2d3e8) + 1;
    iVar12 = iVar12 + 1;
    *(byte *)(iVar6 + 0x2d3e8) = bVar2;
    if (*(byte *)(iVar6 + 0x2d3e9) <= bVar2) {
      param_1[1] = iVar12;
      bVar2 = *(byte *)(iVar6 + 0x2d3e9);
      if (bVar2 == 2) {
        uVar7 = uVar5 | uVar4 & 0xffff;
      }
      else if (bVar2 == 3) {
        uVar7 = uVar5 | uVar4 & 0xffffff;
      }
      else if (bVar2 == 1) {
        uVar7 = (uint)bVar1;
      }
      *(uint *)(iVar6 + 0x2d3e0) = uVar7;
      uVar7 = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x2d318) = 0xffffffff;
      *(undefined1 *)(iVar6 + 0x2d3e8) = 0;
      uVar4 = FUN_ram_02d7e318(param_1[7]);
      if (*(uint *)(iVar6 + 0x2d3e0) <= uVar4) {
        *(code **)(unaff_gp + -0x1e178) = FUN_ram_02d932be;
        *(code **)(iVar6 + 0x2d344) = FUN_ram_02d932be;
        *(code **)(iVar6 + 8) = FUN_ram_02d939f4;
        return 1;
      }
      *(undefined4 *)(iVar6 + 0x2d3e4) = 0;
      FUN_ram_02e6869e("ExpectedNaluSize 0x%08X > sdRemainingFrameSize 0x%08X\ndrop this video chunk\n"
                       ,*(uint *)(iVar6 + 0x2d3e0),uVar4);
      if (uVar4 == (uint)*(byte *)(iVar6 + 0x2d3e9) + iVar8) {
        FUN_ram_02e6869e("the last data of a chunk...\n");
      }
      else {
        *(code **)(unaff_gp + -0x1e178) = FUN_ram_02d932be;
        *(code **)(iVar6 + 0x2d344) = FUN_ram_02d932be;
        *(code **)(iVar6 + 8) = FUN_ram_02d93262;
      }
      goto LAB_ram_02d93550;
    }
    iVar8 = iVar8 + -1;
  } while( true );
}
