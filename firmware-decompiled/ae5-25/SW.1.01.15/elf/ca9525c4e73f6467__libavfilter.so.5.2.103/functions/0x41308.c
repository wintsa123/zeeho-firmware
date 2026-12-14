// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_00041250、av_bprint_chars、av_bprintf、FUN_00041190，使用字符串 "%s:%s"，并访问全局量 LAB_000413c4，根据条件分支处理。
// 名称：FUN_00041308
// 地址：0x41308
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00041308(int param_1,int *param_2,uint *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_68;
  int local_5c;
  uint local_40;

  if (*param_3 != 0) {
    local_40 = 0;
    do {
      iVar10 = *(int *)(*param_2 + local_40 * 4);
      sVar1 = strlen(*(char **)(iVar10 + 8));
      sVar2 = strlen((char *)**(undefined4 **)(iVar10 + 4));
      if (*(int *)(iVar10 + 0x18) == 0) {
        local_78 = *(size_t *)(iVar10 + 0x28);
        uVar13 = 0;
        uVar17 = 0;
        uVar11 = 0;
        local_7c = 0;
        local_6c = 0;
        local_5c = 0;
        sVar3 = 0;
        uVar6 = 0;
        iVar12 = 0;
        if (local_78 != 0) goto LAB_000413c4;
LAB_000416e0:
        uVar6 = local_78;
        local_74 = local_78;
        local_68 = local_78;
      }
      else {
        uVar17 = 0;
        uVar11 = 0;
        local_6c = 0;
        local_7c = 0;
        do {
          while( true ) {
            piVar16 = *(int **)(*(int *)(iVar10 + 0x10) + uVar11 * 4);
            sVar3 = strlen(*(char **)(*piVar16 + 8));
            sVar4 = strlen(*(char **)piVar16[1]);
            uVar13 = sVar3 + sVar4 + 1;
            if (uVar17 < uVar13) {
              uVar17 = uVar13;
            }
            sVar3 = strlen(*(char **)piVar16[3]);
            if (local_7c < sVar3) {
              local_7c = sVar3;
            }
            uVar13 = FUN_00041250(piVar16);
            if (local_6c <= uVar13) break;
            uVar13 = *(uint *)(iVar10 + 0x18);
            uVar11 = uVar11 + 1;
            if (uVar13 <= uVar11) goto LAB_000413ae;
          }
          uVar11 = uVar11 + 1;
          local_6c = FUN_00041250(piVar16);
          uVar13 = *(uint *)(iVar10 + 0x18);
        } while (uVar11 < uVar13);
LAB_000413ae:
        local_5c = local_7c + uVar17 + local_6c;
        local_78 = *(size_t *)(iVar10 + 0x28);
        uVar11 = uVar17;
        sVar3 = local_7c;
        uVar6 = local_6c;
        iVar12 = local_5c;
        if (local_78 == 0) goto LAB_000416e0;
LAB_000413c4:
        local_5c = iVar12;
        local_6c = uVar6;
        local_7c = sVar3;
        local_68 = 0;
        uVar13 = 0;
        local_78 = 0;
        local_74 = 0;
        do {
          while( true ) {
            iVar12 = *(int *)(*(int *)(iVar10 + 0x20) + uVar13 * 4);
            sVar3 = strlen(*(char **)(*(int *)(iVar12 + 8) + 8));
            sVar4 = strlen((char *)**(undefined4 **)(iVar12 + 0xc));
            uVar17 = sVar3 + sVar4 + 1;
            if (local_78 < uVar17) {
              local_78 = uVar17;
            }
            sVar3 = strlen((char *)**(undefined4 **)(iVar12 + 4));
            if (local_74 < sVar3) {
              local_74 = sVar3;
            }
            uVar17 = FUN_00041250(iVar12);
            if (local_68 <= uVar17) break;
            uVar6 = *(uint *)(iVar10 + 0x28);
            uVar13 = uVar13 + 1;
            if (uVar6 <= uVar13) goto LAB_00041420;
          }
          uVar13 = uVar13 + 1;
          local_68 = FUN_00041250(iVar12);
          uVar6 = *(uint *)(iVar10 + 0x28);
        } while (uVar13 < uVar6);
LAB_00041420:
        uVar13 = *(uint *)(iVar10 + 0x18);
        uVar17 = uVar11;
      }
      if (local_5c != 0) {
        local_5c = local_5c + 4;
      }
      if (uVar6 < uVar13) {
        uVar6 = uVar13;
      }
      uVar13 = sVar2 + 4;
      if (sVar2 + 4 < sVar1 + 2) {
        uVar13 = sVar1 + 2;
      }
      av_bprint_chars(param_1,0x20,local_5c);
      av_bprintf(param_1,&DAT_0008595c);
      av_bprint_chars(param_1,0x2d,uVar13);
      uVar11 = (uVar13 - sVar2) - 2;
      if (uVar6 < 2) {
        uVar6 = 2;
      }
      av_bprintf(param_1,&DAT_00085960);
      uVar7 = uVar13 - sVar1 >> 1;
      uVar9 = uVar6 - 2 >> 1;
      uVar5 = uVar11 >> 1;
      uVar14 = 0;
      do {
        while( true ) {
          uVar18 = uVar14 - (uVar6 - *(uint *)(iVar10 + 0x18) >> 1);
          uVar8 = uVar14 - (uVar6 - *(int *)(iVar10 + 0x28) >> 1);
          if (uVar18 < *(uint *)(iVar10 + 0x18)) {
            iVar12 = *(int *)(param_1 + 4);
            piVar16 = *(int **)(*(int *)(iVar10 + 0x10) + uVar18 * 4);
            av_bprintf(param_1,"%s:%s",*(undefined4 *)(*piVar16 + 8),*(undefined4 *)piVar16[1]);
            av_bprint_chars(param_1,0x2d,((iVar12 + 2) - *(int *)(param_1 + 4)) + uVar17);
            iVar12 = *(int *)(param_1 + 4);
            sVar1 = strlen(*(char **)piVar16[3]);
            FUN_00041190(param_1,piVar16);
            av_bprint_chars(param_1,0x2d,
                            (((iVar12 + 2) - *(int *)(param_1 + 4)) + local_6c + local_7c) - sVar1);
            av_bprintf(param_1,&DAT_0008348c,*(undefined4 *)piVar16[3]);
          }
          else {
            av_bprint_chars(param_1,0x20,local_5c);
          }
          av_bprintf(param_1,&DAT_0007dacc);
          if (uVar9 == uVar14) {
            av_bprintf(param_1,"%*s%-*s",uVar7,"",uVar13 - uVar7,*(undefined4 *)(iVar10 + 8));
          }
          else if (uVar9 + 1 == uVar14) {
            av_bprintf(param_1,"%*s(%s)%*s",uVar5,"",**(undefined4 **)(iVar10 + 4),uVar11 - uVar5,""
                      );
          }
          else {
            av_bprint_chars(param_1,0x20,uVar13);
          }
          av_bprintf(param_1,&DAT_0007dacc);
          if (uVar8 < *(uint *)(iVar10 + 0x28)) break;
          uVar14 = uVar14 + 1;
          av_bprintf(param_1,"\n");
          if (uVar6 == uVar14) goto LAB_0004157c;
        }
        uVar14 = uVar14 + 1;
        iVar15 = *(int *)(*(int *)(iVar10 + 0x20) + uVar8 * 4);
        sVar1 = strlen(*(char **)(*(int *)(iVar15 + 8) + 8));
        sVar2 = strlen((char *)**(undefined4 **)(iVar15 + 0xc));
        iVar12 = *(int *)(param_1 + 4);
        av_bprintf(param_1,&DAT_0008348c,**(undefined4 **)(iVar15 + 4));
        av_bprint_chars(param_1,0x2d,((iVar12 + 2) - *(int *)(param_1 + 4)) + local_74);
        iVar12 = *(int *)(param_1 + 4);
        FUN_00041190(param_1,iVar15);
        av_bprint_chars(param_1,0x2d,
                        ((((iVar12 + 1) - *(int *)(param_1 + 4)) + local_68 + local_78) - sVar1) -
                        sVar2);
        av_bprintf(param_1,"%s:%s",*(undefined4 *)(*(int *)(iVar15 + 8) + 8),
                   **(undefined4 **)(iVar15 + 0xc));
        av_bprintf(param_1,"\n");
      } while (uVar6 != uVar14);
LAB_0004157c:
      local_40 = local_40 + 1;
      av_bprint_chars(param_1,0x20,local_5c);
      av_bprintf(param_1,&DAT_0008595c);
      av_bprint_chars(param_1,0x2d,uVar13);
      av_bprintf(param_1,&DAT_00085960);
      av_bprintf(param_1,"\n");
    } while (local_40 < *param_3);
  }
  return;
}
