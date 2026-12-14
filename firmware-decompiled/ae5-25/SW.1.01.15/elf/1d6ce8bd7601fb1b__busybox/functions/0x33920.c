// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338b0、FUN_00031d58、FUN_00091f40、FUN_00032b30、FUN_0008b8ec，操作全局量 DAT_000aa0ce、DAT_000aa0d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033920
// 地址：0x33920
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00033920(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  piVar1 = (int *)FUN_000338b0();
  do {
    iVar2 = FUN_00031d58("<");
    if (((((iVar2 == 0) && (iVar2 = FUN_00031d58(&DAT_000aa0ce), iVar2 == 0)) &&
         (iVar2 = FUN_00031d58(&DAT_000aa0d2), iVar2 == 0)) &&
        ((iVar2 = FUN_00031d58(&DAT_000a5b59), iVar2 == 0 &&
         (iVar2 = FUN_00031d58(&DAT_000aa0d1), iVar2 == 0)))) &&
       ((iVar2 = FUN_00031d58(&DAT_000aa0d4), iVar2 == 0 &&
        (iVar2 = FUN_00031d58(&DAT_000a8dfe), iVar2 == 0)))) {
      return piVar1;
    }
    DAT_000d9228 = DAT_000d9228 + 4;
    piVar3 = (int *)FUN_000338b0();
    FUN_00091f40(piVar1);
    FUN_00091f40(piVar3);
    if ((*piVar1 == 1) || (*piVar3 == 1)) {
      uVar6 = 0;
      iVar7 = 0;
      FUN_00032b30(piVar1);
      FUN_00032b30(piVar3);
      uVar4 = FUN_0008b8ec(piVar1[2],piVar3[2]);
      iVar5 = (int)uVar4 >> 0x1f;
    }
    else {
      uVar4 = piVar1[2];
      iVar5 = piVar1[3];
      uVar6 = piVar3[2];
      iVar7 = piVar3[3];
    }
    if (iVar2 == 0x3c) {
      bVar8 = SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar6));
      iVar2 = (iVar5 - iVar7) - (uint)(uVar4 < uVar6);
LAB_000339b4:
      uVar4 = (uint)(iVar2 < 0 != bVar8);
    }
    else if (iVar2 == 0x79) {
      bVar8 = SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar4));
      iVar2 = (iVar7 - iVar5) - (uint)(uVar6 < uVar4);
LAB_000339ec:
      uVar4 = (uint)(iVar2 < 0 == bVar8);
    }
    else if ((iVar2 == 0x3d) || (iVar2 == 0x7a)) {
      if (iVar5 == iVar7 && uVar4 == uVar6) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      if (iVar2 != 0x5e) {
        if (iVar2 == 0x3e) {
          bVar8 = SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar4));
          iVar2 = (iVar7 - iVar5) - (uint)(uVar6 < uVar4);
          goto LAB_000339b4;
        }
        bVar8 = SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar6));
        iVar2 = (iVar5 - iVar7) - (uint)(uVar4 < uVar6);
        goto LAB_000339ec;
      }
      uVar4 = (uint)(iVar5 != iVar7 || uVar4 != uVar6);
    }
    FUN_00091df6(piVar1);
    FUN_00091df6(piVar3);
    piVar1 = (int *)FUN_000976be(0x10);
    piVar1[2] = uVar4;
    piVar1[3] = 0;
  } while( true );
}
