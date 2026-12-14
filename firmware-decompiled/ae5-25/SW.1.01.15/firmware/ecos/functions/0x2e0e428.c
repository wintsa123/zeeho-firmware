// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0e400、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d8b4be，使用字符串 "[%s], maloc fail, line = %d "，并访问全局量 LAB_ram_02e0e7be，根据条件分支处理。
// 名称：FUN_ram_02e0e428
// 地址：0x2e0e428
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e0e428(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_gp;

  FUN_ram_02e0e400(param_1,0);
  *(int *)(unaff_gp + -0x1dec8) = param_2;
  (**(code **)(param_2 + 4))(param_3,*(code **)(param_2 + 4),0,0,0);
  iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec8))
                    (param_3,param_4,0x100,(code *)**(undefined4 **)(unaff_gp + -0x1dec8));
  if (iVar3 < 0) {
    return 0xffffffd8;
  }
  *(undefined4 *)(param_1 + 0x124) = *param_4;
  *(undefined1 *)(param_1 + 0x108) = *(undefined1 *)(param_4 + 1);
  *(undefined1 *)(param_1 + 0x109) = *(undefined1 *)((int)param_4 + 5);
  uVar1 = *(ushort *)(param_1 + 0x108);
  if (uVar1 < 0xf8c) {
    iVar3 = 0x20;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0x20;
    *(undefined1 *)(param_1 + 0x10a) = *(undefined1 *)((int)param_4 + 6);
    *(undefined1 *)(param_1 + 0x10b) = *(undefined1 *)((int)param_4 + 7);
    *(undefined1 *)(param_1 + 0x10c) = *(undefined1 *)(param_4 + 2);
    *(undefined1 *)(param_1 + 0x10d) = *(undefined1 *)((int)param_4 + 9);
    *(undefined1 *)(param_1 + 0x11e) = *(undefined1 *)((int)param_4 + 10);
    *(undefined1 *)(param_1 + 0x11f) = *(undefined1 *)((int)param_4 + 0xb);
    *(undefined4 *)(param_1 + 0x120) = param_4[3];
    *(undefined4 *)(param_1 + 0x138) = param_4[4];
    *(undefined4 *)(param_1 + 0x144) = param_4[5];
    *(undefined4 *)(param_1 + 0x118) = param_4[6];
    *(undefined4 *)(param_1 + 0x114) = param_4[7];
    uVar2 = *(ushort *)(param_1 + 0x10c);
    if ((uVar2 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x128) = param_4[8];
      iVar3 = 0x24;
      *(undefined4 *)(param_1 + 0x130) = 0x24;
    }
    if ((uVar2 & 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x118);
    }
    else {
      puVar9 = (undefined4 *)((int)param_4 + iVar3);
      iVar3 = iVar3 + 4;
      *(undefined4 *)(param_1 + 0x134) = *puVar9;
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 4;
    }
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 8) == 0) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x18;
      }
    }
    else {
      uVar5 = 8;
    }
    *(undefined2 *)(param_1 + 0x11c) = uVar5;
    if (uVar1 < 0xf6f) {
      if ((uVar1 < 0xf3c) && ((uVar1 < 0xed8 || (*(short *)(param_1 + 0x10a) != 4000)))) {
        uVar12 = 0x2400;
      }
      else {
        uVar12 = 0x12000;
      }
    }
    else {
      uVar12 = 0x48000;
    }
    *(undefined4 *)(param_1 + 0x110) = uVar12;
    if ((uVar2 >> 5 & 1) == 0) {
      iVar3 = iVar3 + *(int *)(param_1 + 0x138);
    }
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + iVar3;
    pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1dec8) + 4);
    (*pcVar7)(param_3,pcVar7,iVar3,iVar3 >> 0x1f,0);
    iVar11 = *(int *)(param_1 + 0x134) << 2;
    iVar3 = FUN_ram_02d1b476(iVar11);
    *(int *)(param_1 + 0xfc) = iVar3;
    if (iVar3 == 0) {
      uVar12 = 0x22c;
      goto LAB_ram_02e0e7be;
    }
    uVar4 = 0;
    while (0 < iVar11) {
      iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec8))
                        (param_3,param_4,param_5 & 0xfffffffc,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec8));
      if (iVar3 < 0) {
        return 0xfffffffa;
      }
      iVar11 = iVar11 - iVar3;
      iVar8 = uVar4 * 4;
      for (iVar10 = 0;
          (uVar4 < *(uint *)(param_1 + 0x134) &&
          (*(undefined4 *)(iVar10 + iVar8 + *(int *)(param_1 + 0xfc)) =
                *(undefined4 *)((int)param_4 + iVar10), iVar10 != iVar3)); iVar10 = iVar10 + 4) {
        uVar4 = uVar4 + 1;
      }
    }
    iVar11 = iVar11 + *(int *)(param_1 + 0x1a8);
    *(int *)(param_1 + 0x1a8) = iVar11;
    iVar11 = *(int *)(param_1 + 8) - iVar11;
    *(int *)(param_1 + 0x13c) = iVar11;
    *(int *)(param_1 + 0x100) = iVar11;
  }
  else {
    *(undefined4 *)(param_1 + 300) = param_4[2];
    *(undefined4 *)(param_1 + 0x130) = param_4[3];
    *(undefined4 *)(param_1 + 0x134) = param_4[4];
    *(undefined4 *)(param_1 + 0x138) = param_4[5];
    *(undefined4 *)(param_1 + 0x13c) = param_4[6];
    *(undefined4 *)(param_1 + 0x140) = param_4[7];
    *(undefined4 *)(param_1 + 0x144) = param_4[8];
    uVar12 = param_4[10];
    uVar13 = param_4[0xb];
    uVar14 = param_4[0xc];
    *(undefined4 *)(param_1 + 0x148) = param_4[9];
    *(undefined4 *)(param_1 + 0x14c) = uVar12;
    *(undefined4 *)(param_1 + 0x150) = uVar13;
    *(undefined4 *)(param_1 + 0x154) = uVar14;
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) >> 2;
    uVar4 = *(uint *)(param_1 + 300);
    if (uVar4 < 0x35) {
      uVar4 = 0x34;
    }
    *(undefined1 *)(param_1 + 0x10a) = *(undefined1 *)((int)param_4 + uVar4);
    *(undefined1 *)(param_1 + 0x10b) = ((undefined1 *)((int)param_4 + uVar4))[1];
    puVar6 = (undefined1 *)(uVar4 + 2 + (int)param_4);
    *(undefined1 *)(param_1 + 0x10c) = *puVar6;
    *(undefined1 *)(param_1 + 0x10d) = puVar6[1];
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(uVar4 + 4 + (int)param_4);
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(uVar4 + 8 + (int)param_4);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(uVar4 + 0xc + (int)param_4);
    puVar6 = (undefined1 *)(uVar4 + 0x10 + (int)param_4);
    *(undefined1 *)(param_1 + 0x11c) = *puVar6;
    *(undefined1 *)(param_1 + 0x11d) = puVar6[1];
    puVar6 = (undefined1 *)(uVar4 + 0x12 + (int)param_4);
    *(undefined1 *)(param_1 + 0x11e) = *puVar6;
    iVar3 = uVar4 + 0x18;
    *(undefined1 *)(param_1 + 0x11f) = puVar6[1];
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(uVar4 + 0x14 + (int)param_4);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + iVar3;
    pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1dec8) + 4);
    (*pcVar7)(param_3,pcVar7,iVar3,iVar3 >> 0x1f,0);
    iVar11 = *(int *)(param_1 + 0x134) << 2;
    iVar3 = FUN_ram_02d1b476(iVar11);
    *(int *)(param_1 + 0xfc) = iVar3;
    if (iVar3 == 0) {
      uVar12 = 0x18c;
LAB_ram_02e0e7be:
      FUN_ram_02e6869e("[%s], maloc fail, line = %d\n","CT_APE_Preparser",uVar12);
      return 0xfffffff4;
    }
    uVar4 = 0;
    while (0 < iVar11) {
      iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec8))
                        (param_3,param_4,param_5 & 0xfffffffc,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec8));
      if (iVar3 < 0) {
        return 0xfffffffa;
      }
      iVar11 = iVar11 - iVar3;
      iVar8 = uVar4 * 4;
      for (iVar10 = 0;
          (uVar4 < *(uint *)(param_1 + 0x134) &&
          (*(undefined4 *)(iVar10 + iVar8 + *(int *)(param_1 + 0xfc)) =
                *(undefined4 *)((int)param_4 + iVar10), iVar10 != iVar3)); iVar10 = iVar10 + 4) {
        uVar4 = uVar4 + 1;
      }
    }
    if ((*(ushort *)(param_1 + 0x10c) >> 5 & 1) == 0) {
      iVar11 = iVar11 + *(int *)(param_1 + 0x138);
    }
    *(int *)(param_1 + 0x1a8) = iVar11 + *(int *)(param_1 + 0x1a8);
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x13c) + **(int **)(param_1 + 0xfc);
  }
  uVar4 = *(int *)(param_1 + 0x114) + (*(int *)(param_1 + 0x118) + -1) * *(int *)(param_1 + 0x110);
  *(uint *)(param_1 + 0x1bc) = uVar4;
  uVar4 = uVar4 / *(uint *)(param_1 + 0x120);
  *(uint *)(param_1 + 0x1c8) = uVar4;
  uVar4 = *(uint *)(param_1 + 0x13c) / uVar4;
  *(undefined2 *)(param_1 + 0x170) = 0x3070;
  *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x120);
  *(ushort *)(param_1 + 0x17e) = *(ushort *)(param_1 + 0x11c);
  *(uint *)(param_1 + 0x1c0) = uVar4;
  *(uint *)(param_1 + 0x178) = uVar4;
  *(short *)(param_1 + 0x172) = *(short *)(param_1 + 0x11e);
  *(ushort *)(param_1 + 0x17c) = (*(ushort *)(param_1 + 0x11c) >> 3) * *(short *)(param_1 + 0x11e);
  uVar12 = FUN_ram_02d8b4be(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x50) = uVar12;
  if (*(int **)(param_1 + 0xfc) != (int *)0x0) {
    iVar3 = **(int **)(param_1 + 0xfc);
    pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1dec8) + 4);
    (*pcVar7)(param_3,pcVar7,iVar3,iVar3 >> 0x1f,0);
  }
  FUN_ram_02e0e400(param_1,100);
  return 0;
}
