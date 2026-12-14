// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911f0、FUN_0009125c、FUN_0008b6e8、FUN_0009d99a、FUN_0008b934，使用字符串 "070701%08X%08X%08X%08X%08X%08X%08X%08X%08X%08…"，并访问全局量 LAB_0003d152，根据条件分支处理。
// 名称：FUN_0003d138
// 地址：0x3d138
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d138(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  int local_c0;
  uint local_90;
  uint uStack_8c;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint uStack_6c;
  undefined8 local_60;
  undefined4 local_40;
  int local_30;
  int iStack_2c;

  piVar19 = (int *)0x0;
  local_c0 = 0;
LAB_0003d152:
  if (DAT_000d9a98 << 0x1d < 0) {
    piVar5 = (int *)FUN_000911f0(&DAT_000d9090,0);
  }
  else {
    piVar5 = (int *)FUN_0009125c(&DAT_000d9090);
  }
  piVar6 = piVar5;
  if (piVar5 != (int *)0x0) goto LAB_0003d198;
  do {
    if (piVar19 == (int *)0x0) {
      piVar6 = (int *)0xab587;
      FUN_0008b6e8(&local_90,0,0x68);
    }
    else {
      FUN_0009d99a(&local_90,piVar19 + 2);
      piVar6 = (int *)piVar19[1] + 1;
      iVar17 = *(int *)piVar19[1];
      piVar19[1] = iVar17;
      if (iVar17 == 0) {
        piVar19 = (int *)*piVar19;
      }
      else {
        local_60 = 0;
      }
    }
    while( true ) {
      iVar4 = local_30;
      uVar3 = local_40;
      iVar12 = local_74;
      iVar17 = local_78;
      uVar2 = local_7c;
      uVar1 = local_80;
      uVar13 = (int)local_60;
      uVar20 = local_90 >> 8;
      uVar14 = uStack_8c & 0xfffff000;
      uVar21 = local_90 >> 0xc;
      uVar15 = local_90 & 0xff;
      uVar18 = uStack_8c << 0x14;
      uVar22 = uStack_6c & 0xfffff000;
      uVar9 = local_70 >> 8;
      uVar10 = local_70 >> 0xc;
      uVar16 = local_70 & 0xff;
      uVar23 = uStack_6c << 0x14;
      iVar11 = FUN_0008b934(piVar6);
      iVar17 = FUN_0008a950("070701%08X%08X%08X%08X%08X%08X%08X%08X%08X%08X%08X%08X00000000%s%c",
                            iVar4,uVar1,iVar17,iVar12,uVar2,uVar3,uVar13,uVar14 | uVar20 & 0xfff,
                            uVar21 & 0xffffff00 | uVar18 | uVar15,uVar22 | uVar9 & 0xfff,
                            uVar16 | uVar10 & 0xffffff00 | uVar23,iVar11 + 1,piVar6,0);
      uVar23 = -(local_c0 + iVar17) & 3;
      uVar18 = uVar23;
      while (bVar24 = uVar18 != 0, uVar18 = uVar18 - 1, bVar24) {
        thunk_FUN_0008f50c(0);
      }
      local_c0 = local_c0 + iVar17 + uVar23;
      if (local_60._4_4_ == 0 && (int)local_60 == 0) goto LAB_0003d37c;
      if ((local_80 & 0xf000) != 0xa000) {
        uVar13 = FUN_0009777e(piVar6,0);
        FUN_00097222();
        FUN_00080ff4(uVar13,1,(int)local_60,local_60._4_4_);
        iVar17 = (int)local_60;
        FUN_0009ea74(uVar13);
        goto LAB_0003d362;
      }
      iVar12 = FUN_00080c30(piVar6);
      if (iVar12 != 0) break;
      do {
        piVar6 = (int *)FUN_00080ec8(piVar6);
LAB_0003d198:
        while ((char)*piVar6 == '.') {
          if (*(char *)((int)piVar6 + 1) != '/') goto LAB_0003d1a4;
          do {
            piVar6 = (int *)((int)piVar6 + 1);
          } while (*(char *)piVar6 == '/');
        }
        if ((char)*piVar6 == '\0') goto LAB_0003d1ca;
LAB_0003d1a4:
        if (DAT_000d9a98 << 0x18 < 0) {
          iVar17 = FUN_0009c2f6();
        }
        else {
          iVar17 = FUN_0009c2be(piVar6,&local_90);
        }
      } while (iVar17 != 0);
      if (DAT_000d9228 != -1) {
        local_78 = DAT_000d9228;
      }
      if (DAT_000d922c != -1) {
        local_74 = DAT_000d922c;
      }
      if ((((local_80 & 0xd000) == 0x8000) || (local_60 = 0, (local_80 & 0xf000) != 0x4000)) &&
         (1 < local_7c)) {
        piVar7 = piVar19;
        goto LAB_0003d206;
      }
    }
    iVar17 = FUN_0008a950("%s",iVar12);
    FUN_0008603c(iVar12);
LAB_0003d362:
    uVar23 = -(local_c0 + iVar17) & 3;
    uVar18 = uVar23;
    while (bVar24 = uVar18 != 0, uVar18 = uVar18 - 1, bVar24) {
      thunk_FUN_0008f50c(0);
    }
    local_c0 = local_c0 + iVar17 + uVar23;
LAB_0003d37c:
    if (piVar5 != (int *)0x0) goto LAB_0003d1ca;
    if (piVar6 == (int *)0xab587) {
      return 0;
    }
  } while( true );
LAB_0003d206:
  if (piVar7 == (int *)0x0) goto code_r0x0003d20e;
  if (piVar7[0x1b] == iStack_2c && piVar7[0x1a] == local_30) goto LAB_0003d226;
  piVar7 = (int *)*piVar7;
  goto LAB_0003d206;
code_r0x0003d20e:
  piVar7 = (int *)FUN_000976be(0x70);
  FUN_0009d99a(piVar7 + 2,&local_90,0x68);
  *piVar7 = (int)piVar19;
  piVar19 = piVar7;
LAB_0003d226:
  iVar17 = FUN_0008b934(piVar6);
  piVar8 = (int *)FUN_00097610(iVar17 + 8);
  FUN_0008b908(piVar8 + 1,piVar6);
  *piVar8 = piVar7[1];
  piVar7[1] = (int)piVar8;
LAB_0003d1ca:
  FUN_0008603c(piVar5);
  goto LAB_0003d152;
}
