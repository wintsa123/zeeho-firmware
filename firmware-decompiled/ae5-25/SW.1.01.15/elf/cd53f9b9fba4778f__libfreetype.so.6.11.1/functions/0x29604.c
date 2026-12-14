// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028230、strcmp、ft_mem_alloc、memcpy、ft_mem_free，使用字符串 ".notdef"，并访问全局量 LAB_00029924，根据条件分支处理。
// 名称：FUN_00029604
// 地址：0x29604
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00029604(int param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int local_48;
  int local_38;
  size_t local_34;
  void *local_30;
  undefined1 local_2c;

  puVar5 = *(undefined4 **)(param_1 + 0x1e8);
  iVar14 = param_2[4];
  pcVar11 = (char *)param_2[2];
  iVar3 = (*(code *)param_2[9])(param_2);
  if (iVar3 < 0) {
LAB_00029924:
    local_38 = 3;
    goto LAB_00029926;
  }
  if ((iVar3 != 0) && (param_2[3] == 0)) {
    piVar6 = param_2 + 0x34;
    piVar7 = param_2 + 0x27;
    piVar8 = param_2 + 0x41;
    if (param_2[0x26] == 0) {
      local_38 = (**(code **)*puVar5)(piVar6,iVar3 + 6,iVar14);
      if (((local_38 != 0) ||
          (local_38 = (**(code **)*puVar5)(piVar7,iVar3 + 6,iVar14), local_38 != 0)) ||
         (local_38 = (**(code **)*puVar5)(piVar8,4,iVar14), local_38 != 0)) goto LAB_00029926;
    }
    bVar2 = false;
    local_48 = 0;
    iVar13 = 0;
    while( true ) {
      (*(code *)param_2[7])(param_2);
      pcVar15 = (char *)*param_2;
      if (pcVar11 <= pcVar15) break;
      if (pcVar15 + 3 < pcVar11) {
        bVar1 = pcVar15[3];
        if ((byte)(bVar1 - 9) < 0x1d) {
          uVar9 = 0x1000001bU >> (uint)(byte)(bVar1 - 9) & 1;
          if ((bVar1 & 0xdf) == 0) {
            uVar9 = 1;
          }
          uVar10 = 0;
          if (uVar9 == 0) {
LAB_00029912:
            if (((bVar1 & 0xdf) + 0xa5 & 0xfd) == 0) {
              uVar10 = 1;
            }
            if (uVar10 == 0) goto LAB_000296ca;
          }
        }
        else if ((bVar1 & 0xdf) != 0) {
          if ((byte)(bVar1 - 0x28) < 0x17) {
            uVar10 = 0x500083U >> (uint)(byte)(bVar1 - 0x28) & 1;
          }
          else {
            uVar10 = 0;
          }
          goto LAB_00029912;
        }
        if (*pcVar15 == 'd') {
          if ((pcVar15[1] == 'e') && (iVar13 != 0 && pcVar15[2] == 'f')) break;
        }
        else if ((*pcVar15 == 'e') && ((pcVar15[1] == 'n' && (pcVar15[2] == 'd')))) break;
      }
LAB_000296ca:
      (*(code *)param_2[8])(param_2);
      if (param_2[3] != 0) {
        return;
      }
      if (*pcVar15 == '/') {
        pcVar12 = pcVar15 + 1;
        if (pcVar11 <= pcVar12) goto LAB_00029924;
        iVar16 = *param_2;
        iVar4 = FUN_00028230(param_2,&local_34,&local_30,
                             *(int *)(*(int *)(param_1 + 0x80) + 0x30) != 0);
        if (iVar4 == 0) {
          return;
        }
        if (param_2[0x26] == 0) {
          local_38 = (*(code *)param_2[0x32])(piVar7,iVar13,pcVar12,(iVar16 - (int)pcVar12) + 1);
          if (local_38 != 0) goto LAB_00029926;
          *(undefined1 *)(*(int *)(param_2[0x2d] + iVar13 * 4) + (iVar16 - (int)pcVar12)) = 0;
          if ((pcVar15[1] == '.') &&
             (iVar4 = strcmp(".notdef",*(char **)(param_2[0x2d] + iVar13 * 4)), iVar4 == 0)) {
            bVar2 = true;
            local_48 = iVar13;
          }
          if ((*(int *)(param_1 + 0xac) < 0) || (iVar3 + 4 < iVar13)) {
            local_38 = (*(code *)param_2[0x3f])(piVar6,iVar13,local_30,local_34);
          }
          else {
            if ((int)local_34 <= *(int *)(param_1 + 0xac)) goto LAB_00029924;
            __dest = (void *)ft_mem_alloc(iVar14,local_34,&local_38);
            if (local_38 != 0) goto LAB_00029926;
            memcpy(__dest,local_30,local_34);
            (*(code *)puVar5[4])(__dest,local_34,0x10ea);
            local_34 = local_34 - *(int *)(param_1 + 0xac);
            local_38 = (*(code *)param_2[0x3f])
                                 (piVar6,iVar13,(int)__dest + *(int *)(param_1 + 0xac));
            ft_mem_free(iVar14,__dest);
          }
          if (local_38 != 0) goto LAB_00029926;
          iVar13 = iVar13 + 1;
        }
      }
    }
    param_2[0x26] = iVar13;
    if (bVar2) {
      pcVar11 = *(char **)param_2[0x2d];
      iVar3 = strcmp(".notdef",pcVar11);
      if ((iVar3 != 0) &&
         (((((local_38 = (*(code *)param_2[0x4c])(piVar8,0,pcVar11,*(undefined4 *)param_2[0x2e]),
             local_38 != 0 ||
             (local_38 = (*(code *)param_2[0x4c])
                                   (piVar8,1,*(undefined4 *)param_2[0x3a],
                                    *(undefined4 *)param_2[0x3b]), local_38 != 0)) ||
            (local_38 = (*(code *)param_2[0x4c])
                                  (piVar8,2,*(undefined4 *)(param_2[0x2d] + local_48 * 4),
                                   *(undefined4 *)(param_2[0x2e] + local_48 * 4)), local_38 != 0))
           || ((local_38 = (*(code *)param_2[0x4c])
                                     (piVar8,3,*(undefined4 *)(param_2[0x3a] + local_48 * 4),
                                      *(undefined4 *)(param_2[0x3b] + local_48 * 4)), local_38 != 0
               || (local_38 = (*(code *)param_2[0x32])
                                        (piVar7,local_48,*(undefined4 *)param_2[0x47],
                                         *(undefined4 *)param_2[0x48]), local_38 != 0)))) ||
          ((local_38 = (*(code *)param_2[0x3f])
                                 (piVar6,local_48,*(undefined4 *)(param_2[0x47] + 4),
                                  *(undefined4 *)(param_2[0x48] + 4)), local_38 != 0 ||
           ((local_38 = (*(code *)param_2[0x32])
                                  (piVar7,0,*(undefined4 *)(param_2[0x47] + 8),
                                   *(undefined4 *)(param_2[0x48] + 8)), local_38 != 0 ||
            (local_38 = (*(code *)param_2[0x3f])
                                  (piVar6,0,*(undefined4 *)(param_2[0x47] + 0xc),
                                   *(undefined4 *)(param_2[0x48] + 0xc)), local_38 != 0))))))))
      goto LAB_00029926;
    }
    else {
      local_30 = (void *)0xde1f78b;
      local_2c = 0xe;
      local_38 = (*(code *)param_2[0x4c])
                           (piVar8,0,*(undefined4 *)param_2[0x2d],*(undefined4 *)param_2[0x2e]);
      if ((local_38 != 0) ||
         ((((local_38 = (*(code *)param_2[0x4c])
                                  (piVar8,1,*(undefined4 *)param_2[0x3a],
                                   *(undefined4 *)param_2[0x3b]), local_38 != 0 ||
            (local_38 = (*(code *)param_2[0x32])(piVar7,0,".notdef",8), local_38 != 0)) ||
           (local_38 = (*(code *)param_2[0x3f])(piVar6,0,&local_30,5), local_38 != 0)) ||
          ((local_38 = (*(code *)param_2[0x32])
                                 (piVar7,iVar13,*(undefined4 *)param_2[0x47],
                                  *(undefined4 *)param_2[0x48]), local_38 != 0 ||
           (local_38 = (*(code *)param_2[0x3f])
                                 (piVar6,iVar13,*(undefined4 *)(param_2[0x47] + 4),
                                  *(undefined4 *)(param_2[0x48] + 4)), local_38 != 0)))))) {
LAB_00029926:
        param_2[3] = local_38;
        return;
      }
      param_2[0x26] = param_2[0x26] + 1;
    }
  }
  return;
}
