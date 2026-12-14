// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f690、FUN_00020a34、FUN_000204c8、FUN_00020e90、FUN_00022db8，使用字符串 "AP does not support SCS - could not send SCS …"，并访问全局量 LAB_0002364e，根据条件分支处理。
// 名称：FUN_00023596
// 地址：0x23596
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00023596(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;

  if ((*(int *)(param_1 + 0x1c0) == 9) && (*(int *)(param_1 + 0xf4) != 0)) {
    uVar16 = FUN_0001f690(*(undefined4 *)(param_1 + 0xfc),0x36);
    if ((int)uVar16 == 0) {
      FUN_00020a34(param_1,3,"AP does not support SCS - could not send SCS Request");
    }
    else {
      puVar12 = *(undefined1 **)(param_1 + 0x10b0);
      if (puVar12 != (undefined1 *)0x0) {
        iVar3 = 3;
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        puVar8 = puVar12;
        for (iVar11 = 0; *(int *)(param_1 + 0x10b4) != iVar11; iVar11 = iVar11 + 1) {
          iVar4 = iVar3 + 4;
          if (*(int *)(puVar8 + 4) != 1) {
            if (*(short *)(puVar8 + 8) != 0) {
              iVar4 = iVar3 + 7;
            }
            iVar3 = *(int *)(puVar8 + 0xc);
            if (iVar3 == 0) {
              FUN_000204c8(5,"%s: TCLAS element null","allocate_scs_buf");
              return -1;
            }
            for (uVar14 = 0; uVar14 != *(uint *)(puVar8 + 0x10); uVar14 = uVar14 + 1) {
              if (*(char *)(iVar3 + 1) == '\x04') {
                if (*(int *)(iVar3 + 8) == 4) {
                  iVar10 = 0x16;
                }
                else {
                  if (*(int *)(iVar3 + 8) != 6) {
                    pcVar5 = "%s: Incorrect IP version %d";
                    goto LAB_0002364e;
                  }
                  iVar10 = 0x30;
                }
              }
              else {
                if (*(char *)(iVar3 + 1) != '\n') {
                  pcVar5 = "%s: Incorrect classifier type %u";
LAB_0002364e:
                  FUN_000204c8(5,pcVar5,"tclas_elem_len");
                  return -1;
                }
                iVar10 = *(int *)(iVar3 + 0x10) * 2 + 6;
                if (iVar10 == 0) {
                  return -1;
                }
              }
              iVar4 = iVar4 + iVar10;
              iVar3 = iVar3 + 0x38;
            }
            if (1 < uVar14) {
              iVar4 = iVar4 + 3;
            }
          }
          iVar3 = iVar4;
          puVar8 = puVar8 + 0x18;
          iVar4 = iVar3;
        }
        iVar4 = FUN_00020e90(iVar3,iVar4);
        if (iVar4 != 0) {
          FUN_00022db8(iVar4,0x13);
          FUN_00022db8(iVar4,0);
          cVar2 = *(char *)(param_1 + 0x10b8) + '\x01';
          if (cVar2 == '\0') {
            cVar2 = '\x01';
          }
          *(char *)(param_1 + 0x10b8) = cVar2;
          FUN_00022db8(iVar4,*(undefined1 *)(param_1 + 0x10b8));
          for (uVar14 = 0; uVar14 < *(uint *)(param_1 + 0x10b4); uVar14 = uVar14 + 1) {
            FUN_00022db8(iVar4,0xb9);
            pcVar5 = (char *)FUN_00020f7a(iVar4,1);
            FUN_00022db8(iVar4,*puVar12);
            FUN_00022db8(iVar4,puVar12[4]);
            if (*(int *)(puVar12 + 4) != 1) {
              if (*(short *)(puVar12 + 8) != 0) {
                FUN_00022db8(iVar4,0xb8);
                FUN_00022db8(iVar4,1);
                FUN_00022db8(iVar4,puVar12[8]);
              }
              iVar3 = *(int *)(puVar12 + 0xc);
              if (iVar3 == 0) {
LAB_0002372a:
                iVar3 = -1;
                goto LAB_00023914;
              }
              for (uVar15 = 0; uVar15 < *(uint *)(puVar12 + 0x10); uVar15 = uVar15 + 1) {
                FUN_00022db8(iVar4,0xe);
                pcVar6 = (char *)FUN_00020f7a(iVar4,1);
                FUN_00022db8(iVar4,0xff);
                FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 1));
                if (*(char *)(iVar3 + 1) == '\x04') {
                  FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 4));
                  if (*(int *)(iVar3 + 8) != 4) {
                    FUN_00022db8(iVar4,6);
                    FUN_00022e16(iVar4,iVar3 + 0xc,0x10);
                    FUN_00022e16(iVar4,iVar3 + 0x1c,0x10);
                    FUN_00022dc6(iVar4,*(undefined2 *)(iVar3 + 0x2c));
                    FUN_00022dc6(iVar4,*(undefined2 *)(iVar3 + 0x2e));
                    FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 0x30));
                    FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 0x31));
                    iVar11 = iVar3 + 0x32;
                    uVar9 = 3;
                    goto LAB_000237ea;
                  }
                  FUN_00022db8(iVar4,4);
                  FUN_00022e16(iVar4,iVar3 + 0xc,4);
                  FUN_00022e16(iVar4,iVar3 + 0x10,4);
                  FUN_00022dc6(iVar4,*(undefined2 *)(iVar3 + 0x14));
                  FUN_00022dc6(iVar4,*(undefined2 *)(iVar3 + 0x16));
                  FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 0x18));
                  FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 0x19));
                  FUN_00022db8(iVar4,0);
                }
                else {
                  if (*(char *)(iVar3 + 1) != '\n') goto LAB_0002372a;
                  FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 4));
                  FUN_00022db8(iVar4,*(undefined1 *)(iVar3 + 5));
                  FUN_00022e16(iVar4,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x10));
                  iVar11 = *(int *)(iVar3 + 0xc);
                  uVar9 = *(undefined4 *)(iVar3 + 0x10);
LAB_000237ea:
                  FUN_00022e16(iVar4,iVar11,uVar9);
                }
                cVar2 = FUN_00020f7a(iVar4,0);
                iVar3 = iVar3 + 0x38;
                *pcVar6 = (cVar2 - (char)pcVar6) + -1;
              }
              if (1 < *(uint *)(puVar12 + 0x10)) {
                FUN_00022db8(iVar4,0x2c);
                FUN_00022db8(iVar4,1);
                FUN_00022db8(iVar4,puVar12[0x14]);
              }
            }
            cVar2 = FUN_00020f7a(iVar4,0);
            puVar12 = puVar12 + 0x18;
            *pcVar5 = (cVar2 - (char)pcVar5) + -1;
          }
          FUN_00022e08(2,"SCS Request",iVar4);
          iVar3 = FUN_000232c0(param_1,*(undefined4 *)(param_1 + 0x104),param_1 + 0xdc,
                               param_1 + 0x44,param_1 + 0xdc,*(undefined4 *)(iVar4 + 8),
                               *(undefined4 *)(iVar4 + 4));
          if (iVar3 < 0) {
            FUN_00020a34(param_1,5,"SCS: Failed to send SCS Request");
            *(char *)(param_1 + 0x10b8) = *(char *)(param_1 + 0x10b8) + -1;
          }
          else {
            piVar13 = (int *)(param_1 + 0x10bc);
            puVar12 = *(undefined1 **)(param_1 + 0x10b0);
            for (uVar14 = 0; uVar14 < *(uint *)(param_1 + 0x10b4); uVar14 = uVar14 + 1) {
              if (*(int *)(puVar12 + 4) == 0) {
                piVar7 = malloc(0x10);
                if (piVar7 == (int *)0x0) break;
                uVar1 = *puVar12;
                piVar7[3] = 0;
                *(undefined1 *)(piVar7 + 2) = uVar1;
                iVar11 = *piVar13;
                *piVar7 = iVar11;
                piVar7[1] = (int)piVar13;
                *(int **)(iVar11 + 4) = piVar7;
                *piVar13 = (int)piVar7;
              }
              puVar12 = puVar12 + 0x18;
            }
            FUN_000256e6(1,0,&LAB_000232f4_1,param_1,0);
            *(undefined1 *)(param_1 + 0x10c4) = 1;
          }
LAB_00023914:
          FUN_00020f40(iVar4);
          FUN_00023560(param_1 + 0x10b0);
          return iVar3;
        }
        FUN_000204c8(5,"Failed to allocate SCS req");
      }
    }
  }
  return -1;
}
