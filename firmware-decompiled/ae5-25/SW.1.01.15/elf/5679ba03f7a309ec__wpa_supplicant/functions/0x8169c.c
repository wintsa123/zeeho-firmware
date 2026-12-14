// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、FUN_000204c8、timer、FUN_0008136c、FUN_00020888，使用字符串 "KaY: Participant timer (ifname=%s)"，并访问全局量 LAB_000816e0，根据条件分支处理。
// 名称：FUN_0008169c
// 地址：0x8169c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008169c(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  time_t tVar4;
  void *__ptr;
  void *__ptr_00;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  bool bVar12;
  byte bVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;

  tVar4 = time((time_t *)0x0);
  iVar17 = *(int *)(param_1 + 0x138);
  FUN_000204c8(2,"KaY: Participant timer (ifname=%s)",iVar17 + 0x56);
  if ((*(int *)(param_1 + 0x120) != 0) && (*(int *)(param_1 + 0x120) < tVar4)) {
LAB_000816e0:
    *(undefined2 *)(iVar17 + 2) = 0;
    *(undefined1 *)(iVar17 + 4) = 1;
    FUN_0008136c(iVar17,param_1);
    return;
  }
  piVar11 = (int *)(param_1 + 0x58);
  piVar18 = *(int **)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x124) != 0) {
    if (piVar11 == piVar18) {
      if (*(int *)(param_1 + 0x124) < tVar4) goto LAB_000816e0;
    }
    else {
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
  }
  bVar12 = false;
  piVar20 = (int *)*piVar18;
  while( true ) {
    piVar2 = piVar20;
    if (piVar18 == piVar11) break;
    if (piVar18[-5] < tVar4) {
      FUN_000204c8(2,"KaY: Live peer removed");
      FUN_00020888(2,"\tMI: ",piVar18 + -9,0xc);
      FUN_000204c8(2,"\tMN: %d",piVar18[-6]);
      piVar20 = *(int **)(param_1 + 0xec);
      piVar3 = (int *)*piVar20;
      while (piVar14 = piVar3, piVar20 != (int *)(param_1 + 0xec)) {
        iVar19 = FUN_0007ee02(piVar20 + -5,piVar18 + -0xb);
        if (iVar19 != 0) {
          FUN_0007fc00(param_1 + 0x138,piVar20 + -5);
        }
        piVar3 = (int *)*piVar14;
        piVar20 = piVar14;
      }
      FUN_0007ec34(piVar18);
      free(piVar18 + -0xb);
      bVar12 = true;
    }
    piVar20 = (int *)*piVar2;
    piVar18 = piVar2;
  }
  if (bVar12) {
    if (*(int **)(param_1 + 0x58) == piVar11) {
      *(undefined1 *)(param_1 + 299) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      *(undefined1 *)(param_1 + 0x129) = 0;
      *(undefined1 *)(param_1 + 0xc9) = 0;
      *(undefined1 *)(param_1 + 0xca) = 0;
      *(undefined1 *)(param_1 + 0xdd) = 0;
      *(undefined2 *)(param_1 + 0xde) = 0;
      *(undefined1 *)(param_1 + 0xe2) = 0;
      *(undefined1 *)(iVar17 + 0x34) = 0;
      *(undefined1 *)(iVar17 + 0x3c) = 0;
      *(undefined1 *)(iVar17 + 0x44) = 0;
      *(undefined1 *)(iVar17 + 0x4c) = 0;
      *(undefined2 *)(iVar17 + 2) = 0;
      *(undefined1 *)(iVar17 + 4) = 0;
      *(undefined4 *)(iVar17 + 0x30) = 0;
      *(undefined4 *)(iVar17 + 0x38) = 0;
      *(undefined4 *)(iVar17 + 0x40) = 0;
      *(undefined4 *)(iVar17 + 0x48) = 0;
      piVar18 = *(int **)(*(int *)(param_1 + 0xf4) + 0x20);
      piVar20 = (int *)*piVar18;
      while( true ) {
        piVar2 = piVar20;
        if (piVar18 == (int *)(*(int *)(param_1 + 0xf4) + 0x20)) break;
        FUN_0007f330(iVar17);
        piVar20 = (int *)*piVar2;
        piVar18 = piVar2;
      }
      FUN_0007e7d8(*(undefined4 *)(iVar17 + 0x9c));
      FUN_0007e83e(*(undefined4 *)(iVar17 + 0x9c));
    }
    else {
      FUN_00080006(param_1);
      FUN_0007eef0(param_1);
    }
  }
  piVar20 = (int *)**(int **)(param_1 + 0x60);
  piVar18 = *(int **)(param_1 + 0x60);
  while (piVar2 = piVar20, piVar18 != (int *)(param_1 + 0x60)) {
    if (piVar18[-5] < tVar4) {
      FUN_000204c8(2,"KaY: Potential peer removed");
      FUN_00020888(2,"\tMI: ",piVar18 + -9,0xc);
      FUN_000204c8(2,"\tMN: %d",piVar18[-6]);
      FUN_0007ec34(piVar18);
      free(piVar18 + -0xb);
    }
    piVar20 = (int *)*piVar2;
    piVar18 = piVar2;
  }
  if ((*(char *)(param_1 + 0x12a) == '\0') || (*(char *)(param_1 + 0xdf) == '\0'))
  goto LAB_000817cc;
  iVar19 = *(int *)(param_1 + 0x138);
  if (*(int **)(param_1 + 0x58) == piVar11) {
    pcVar9 = "KaY: Live peers list must not be empty when generating fresh SAK";
LAB_000817c0:
    FUN_000204c8(5,pcVar9);
  }
  else {
    tVar4 = time((time_t *)0x0);
    if (tVar4 - *(int *)(iVar19 + 0x7c) < 6) {
      pcVar9 = "KaY: Life time has not elapsed since prior SAK distributed";
      goto LAB_000817c0;
    }
    iVar15 = *(int *)(iVar19 + 0x68);
    pcVar9 = (char *)(&DAT_00171924)[iVar15 * 0xc];
    __ptr = (void *)FUN_000252ba(pcVar9);
    if (__ptr == (void *)0x0) {
      FUN_000204c8(5,"KaY-%s: Out of memory","ieee802_1x_kay_generate_new_sak");
    }
    else {
      piVar18 = *(int **)(param_1 + 0x58);
      pcVar10 = pcVar9 + 0x10;
      while( true ) {
        if (piVar11 == piVar18) break;
        piVar18 = (int *)*piVar18;
        pcVar10 = pcVar10 + 0xc;
      }
      __ptr_00 = (void *)FUN_000252ba(pcVar10);
      if ((__ptr_00 != (void *)0x0) && (iVar5 = FUN_000250fc(__ptr_00,pcVar9), -1 < iVar5)) {
        piVar18 = *(int **)(param_1 + 0x58);
        pcVar6 = pcVar9;
        while( true ) {
          pcVar16 = (char *)((int)__ptr_00 + (int)pcVar6);
          if (piVar11 == piVar18) break;
          *(int *)((int)__ptr_00 + (int)pcVar6) = piVar18[-9];
          *(int *)(pcVar16 + 4) = piVar18[-8];
          *(int *)(pcVar16 + 8) = piVar18[-7];
          piVar18 = (int *)*piVar18;
          pcVar6 = pcVar6 + 0xc;
        }
        *(undefined4 *)pcVar16 = *(undefined4 *)(param_1 + 0xf8);
        *(undefined4 *)(pcVar16 + 4) = *(undefined4 *)(param_1 + 0xfc);
        *(undefined4 *)(pcVar16 + 8) = *(undefined4 *)(param_1 + 0x100);
        *(undefined4 *)((int)__ptr_00 + (int)(pcVar6 + 0xc)) = *(undefined4 *)(iVar19 + 0x70);
        if ((pcVar9 == (char *)0x10) || (pcVar9 == (char *)0x20)) {
          iVar5 = FUN_0008216c(param_1 + 0x24,*(undefined4 *)(param_1 + 0x44),__ptr_00,pcVar10,__ptr
                               ,pcVar9);
          if (iVar5 != 0) {
            FUN_000204c8(5,"KaY: Failed to generate SAK");
            goto LAB_0008199e;
          }
          FUN_000208a8(2,"KaY: generated new SAK",__ptr,pcVar9);
          free(__ptr_00);
          puVar7 = (undefined4 *)FUN_000252ba(0x3c);
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = __ptr;
            puVar7[1] = pcVar9;
            puVar7[2] = *(undefined4 *)(param_1 + 0xf8);
            puVar7[3] = *(undefined4 *)(param_1 + 0xfc);
            puVar7[4] = *(undefined4 *)(param_1 + 0x100);
            puVar7[5] = *(undefined4 *)(iVar19 + 0x70);
            puVar7[6] = *(undefined4 *)(iVar19 + 0x28);
            uVar1 = *(undefined1 *)(iVar19 + 0x78);
            *(undefined1 *)((int)puVar7 + 0x1d) = 1;
            *(undefined1 *)((int)puVar7 + 0x1e) = 1;
            *(undefined1 *)(puVar7 + 7) = uVar1;
            FUN_00024f7a();
            puVar7[10] = 1;
            *(undefined4 **)(param_1 + 0x130) = puVar7;
            puVar7[0xc] = 2;
            iVar5 = *(int *)(param_1 + 0xe4);
            uVar8 = *(undefined4 *)(iVar19 + 0x9c);
            puVar7[0xd] = iVar5;
            puVar7[0xe] = (int *)(param_1 + 0xe4);
            *(undefined4 **)(iVar5 + 4) = puVar7 + 0xd;
            *(undefined4 **)(param_1 + 0xe4) = puVar7 + 0xd;
            FUN_0007e7fa(uVar8,&DAT_001718f8,(&DAT_001718f8)[iVar15 * 0xc],
                         (&DAT_001718fc)[iVar15 * 0xc]);
            FUN_0007e83e(*(undefined4 *)(iVar19 + 0x9c));
            FUN_0007e800(*(undefined4 *)(iVar19 + 0x9c),*(undefined4 *)(iVar19 + 0x28));
            FUN_0007e83e(*(undefined4 *)(iVar19 + 0x9c));
            FUN_0007e80c(*(undefined4 *)(iVar19 + 0x9c),puVar7 + 2);
            FUN_0007e820(*(undefined4 *)(iVar19 + 0x9c),*(undefined1 *)(puVar7 + 7));
            FUN_0007e804(*(undefined4 *)(iVar19 + 0x9c));
            FUN_0007e83e(*(undefined4 *)(iVar19 + 0x9c));
            for (piVar18 = *(int **)(param_1 + 0x58); piVar11 != piVar18; piVar18 = (int *)*piVar18)
            {
              *(undefined1 *)(piVar18 + -2) = 0;
            }
            *(int *)(iVar19 + 0x70) = *(int *)(iVar19 + 0x70) + 1;
            bVar13 = *(char *)(iVar19 + 0x78) + 1;
            if (3 < bVar13) {
              bVar13 = 0;
            }
            *(byte *)(iVar19 + 0x78) = bVar13;
            tVar4 = time((time_t *)0x0);
            *(time_t *)(iVar19 + 0x7c) = tVar4;
            *(undefined1 *)(param_1 + 0x128) = 1;
            goto LAB_000817c6;
          }
          pcVar9 = "ieee802_1x_kay_generate_new_sak";
          pcVar10 = "KaY-%s: Out of memory";
          __ptr_00 = (void *)0x0;
        }
        else {
          pcVar10 = "KaY: SAK Length(%u) not supported";
        }
        FUN_000204c8(5,pcVar10,pcVar9);
      }
LAB_0008199e:
      free(__ptr);
      free(__ptr_00);
    }
  }
LAB_000817c6:
  *(undefined1 *)(param_1 + 0x12a) = 0;
LAB_000817cc:
  if ((*(uint *)(param_1 + 0x134) < 5) || (*(int *)(param_1 + 0x4c) == 0)) {
    FUN_0007fc50(param_1);
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
  }
  FUN_000256e6(*(uint *)(iVar17 + 0x2c) / 1000,0,0x8169d,param_1,0);
  return;
}
