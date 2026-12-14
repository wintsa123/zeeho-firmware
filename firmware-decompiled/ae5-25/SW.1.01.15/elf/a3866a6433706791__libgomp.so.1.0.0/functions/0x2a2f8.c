// 功能：实现 GOMP_target_ext：处理相关业务逻辑；调用 FUN_0002a118、coprocessor_movefromRt、FUN_000242b4、FUN_0001fe44、pthread_setspecific，操作全局量 DAT_000421d0、DAT_00042490，根据条件分支处理，包含循环遍历。
// 名称：GOMP_target_ext
// 地址：0x2a2f8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_ext(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4,int *param_5,
                    ushort *param_6,int param_7,int param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int *piVar6;
  void *pvVar7;
  ushort *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  size_t __n;
  code *pcVar17;
  int iVar18;
  int **ppiVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_60;
  ushort *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined *local_40;
  uint local_3c;
  undefined *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;

  ppiVar19 = &local_60;
  local_2c = param_2;
  puVar2 = (undefined1 *)FUN_0002a118();
  if (param_7 << 0x1f < 0) {
    local_30 = (undefined1 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(local_30 + 8) == 0) {
      iVar10 = FUN_000242b4(1);
      puVar3 = local_30;
      local_34 = *(undefined1 **)(local_30 + 0x30);
      if (local_34 == (undefined1 *)0x0) {
        local_3c = iVar10 + 0x100;
        uVar4 = *(undefined4 *)(local_30 + 0xc);
        uVar9 = *(undefined4 *)(local_30 + 0x10);
        uVar12 = *(undefined4 *)(local_30 + 0x14);
        local_38 = (undefined *)(iVar10 + 0x528);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(local_30 + 8);
        *(undefined4 *)(iVar10 + 0xc) = uVar4;
        *(undefined4 *)(iVar10 + 0x10) = uVar9;
        *(undefined4 *)(iVar10 + 0x14) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x1c);
        uVar9 = *(undefined4 *)(local_30 + 0x20);
        uVar12 = *(undefined4 *)(local_30 + 0x24);
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(local_30 + 0x18);
        *(undefined4 *)(iVar10 + 0x1c) = uVar4;
        *(undefined4 *)(iVar10 + 0x20) = uVar9;
        *(undefined4 *)(iVar10 + 0x24) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x2c);
        *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(local_30 + 0x28);
        *(undefined4 *)(iVar10 + 0x2c) = uVar4;
        *(int *)(local_30 + 8) = iVar10;
        *(undefined4 *)(local_30 + 0x14) = 0;
        *(uint *)(local_30 + 0xc) = local_3c;
        *(undefined4 *)(local_30 + 0x10) = 0;
        *(undefined4 *)(local_30 + 0x28) = 0;
        *(undefined4 *)(local_30 + 0x2c) = 0;
        *(undefined **)(local_30 + 0x30) = local_38;
        FUN_0001fe44(local_38,0,&DAT_000421d0);
        pthread_setspecific(DAT_00042490,puVar3);
      }
      else {
        local_44 = iVar10 + 0x100;
        uVar11 = iVar10 + 0x528;
        local_40 = &DAT_00017d82;
        uVar4 = *(undefined4 *)(local_30 + 0xc);
        uVar9 = *(undefined4 *)(local_30 + 0x10);
        uVar12 = *(undefined4 *)(local_30 + 0x14);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(local_30 + 8);
        *(undefined4 *)(iVar10 + 0xc) = uVar4;
        *(undefined4 *)(iVar10 + 0x10) = uVar9;
        *(undefined4 *)(iVar10 + 0x14) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x1c);
        uVar9 = *(undefined4 *)(local_30 + 0x20);
        uVar12 = *(undefined4 *)(local_30 + 0x24);
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(local_30 + 0x18);
        *(undefined4 *)(iVar10 + 0x1c) = uVar4;
        *(undefined4 *)(iVar10 + 0x20) = uVar9;
        *(undefined4 *)(iVar10 + 0x24) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x2c);
        *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(local_30 + 0x28);
        *(undefined4 *)(iVar10 + 0x2c) = uVar4;
        *(int *)(local_30 + 8) = iVar10;
        *(undefined4 *)(local_30 + 0x14) = 0;
        *(int *)(local_30 + 0xc) = local_44;
        *(undefined4 *)(local_30 + 0x10) = 0;
        *(undefined4 *)(local_30 + 0x28) = 0;
        *(undefined4 *)(local_30 + 0x2c) = 0;
        local_38 = (undefined *)0x0;
        *(uint *)(local_30 + 0x30) = uVar11;
        local_3c = uVar11;
        FUN_0001fe44(uVar11,0,local_34 + 0x48);
        *(undefined1 **)(puVar3 + 0x30) = local_34;
        FUN_0001fe78();
        free(local_34);
        *(uint *)(puVar3 + 0x30) = uVar11;
      }
      if (*(int *)(local_30 + 8) == 0) goto LAB_0002a4b8;
    }
    iVar10 = *(int *)(local_30 + 0x30);
    uVar11 = local_3c;
    puVar1 = local_38;
    iVar18 = param_8;
    if (*(char *)(iVar10 + 0x71) == '\0') {
      local_50 = param_9;
      local_54 = param_8;
      local_58 = param_7;
      local_5c = param_6;
      local_60 = param_5;
      local_4c = 1;
      FUN_0001ff24(puVar2,local_2c,param_3,param_4);
      return;
    }
joined_r0x0002a4d0:
    local_3c = uVar11;
    local_38 = puVar1;
    if ((iVar18 == 0) || (*(int *)(iVar10 + 0x1c) == 0)) goto LAB_0002a34a;
    if (param_3 == 0) {
      puVar15 = (undefined *)0x0;
      uVar16 = 0;
    }
    else {
      local_38 = (undefined *)0x0;
      local_3c = 0;
      piVar6 = param_5;
      puVar5 = param_6;
      do {
        puVar8 = puVar5 + 1;
        if ((char)*puVar5 == '\f') {
          uVar16 = 1 << (uint)(*puVar5 >> 8);
          local_38 = (undefined *)(((uint)(local_38 + (uVar16 - 1)) & -uVar16) + *piVar6);
          if (local_3c < uVar16) {
            local_3c = uVar16;
          }
        }
        piVar6 = piVar6 + 1;
        puVar5 = puVar8;
      } while (param_6 + param_3 != puVar8);
      puVar15 = local_38;
      uVar16 = local_3c;
      ppiVar19 = &local_60;
      if (local_3c != 0) {
        ppiVar19 = (int **)(auStack_48 + -((uint)(local_38 + local_3c + 6) & 0xfffffff8) + -0x18);
        local_30 = auStack_48 + -((uint)(local_38 + local_3c + 6) & 0xfffffff8);
        uVar11 = local_3c - 1 & (uint)local_30;
        bVar20 = uVar11 != 0;
        iVar10 = 0;
        if (bVar20) {
          iVar10 = local_3c - uVar11;
        }
        iVar18 = 0;
        puVar3 = local_30;
        if (bVar20) {
          puVar3 = local_30 + iVar10;
        }
        iVar10 = 0;
        puVar5 = param_6;
        local_34 = puVar2;
        if (bVar20) {
          local_30 = puVar3;
        }
        do {
          puVar8 = puVar5 + 1;
          if ((char)*puVar5 == '\f') {
            iVar14 = 1 << (uint)(*puVar5 >> 8);
            uVar11 = iVar18 + -1 + iVar14 & -iVar14;
            __n = param_5[iVar10];
            pvVar7 = memcpy(local_30 + uVar11,*(void **)(param_4 + iVar10 * 4),__n);
            iVar18 = uVar11 + __n;
            *(void **)(param_4 + iVar10 * 4) = pvVar7;
          }
          iVar10 = iVar10 + 1;
          puVar5 = puVar8;
        } while (param_6 + param_3 != puVar8);
        puVar15 = local_38;
        puVar2 = local_34;
        uVar16 = local_3c;
        uVar11 = local_3c;
        puVar1 = local_38;
      }
    }
    local_38 = puVar1;
    local_3c = uVar11;
    FUN_00020ff4(param_8);
    if ((puVar2 == (undefined1 *)0x0) ||
       (uVar11 = *(uint *)(puVar2 + 4), -1 < (int)(uVar11 << 0x1d))) goto LAB_0002a540;
    bVar20 = true;
LAB_0002a360:
    if ((int)(uVar11 << 0x1e) < 0) {
      puVar3 = local_2c;
    }
    else {
      puVar3 = (undefined1 *)FUN_00027e50(puVar2,local_2c);
    }
    if ((puVar3 != (undefined1 *)0x0) &&
       ((*(code **)(puVar2 + 0x48) == (code *)0x0 ||
        (iVar10 = (**(code **)(puVar2 + 0x48))(puVar3), iVar10 != 0)))) {
      if ((*(uint *)(puVar2 + 4) & 1) == 0) {
        ppiVar19[3] = (int *)0x1;
        ppiVar19[1] = (int *)param_6;
        ppiVar19[2] = (int *)0x1;
        *ppiVar19 = param_5;
        iVar10 = FUN_00028854(puVar2,param_3,param_4);
        pcVar17 = *(code **)(puVar2 + 0x4c);
        uVar4 = *(undefined4 *)(puVar2 + 8);
        if (iVar10 != 0) {
          (*pcVar17)(uVar4,puVar3,*(undefined4 *)(iVar10 + 8),param_9);
          FUN_00029c34(iVar10,1);
          return;
        }
      }
      else {
        if (!bVar20) {
          if (param_3 != 0) {
            piVar6 = param_5;
            puVar5 = param_6;
            do {
              puVar8 = puVar5 + 1;
              if ((char)*puVar5 == '\f') {
                uVar11 = 1 << (uint)(*puVar5 >> 8);
                puVar15 = (undefined *)(((uint)(puVar15 + (uVar11 - 1)) & -uVar11) + *piVar6);
                if (uVar16 < uVar11) {
                  uVar16 = uVar11;
                }
              }
              piVar6 = piVar6 + 1;
              puVar5 = puVar8;
            } while (param_6 + param_3 != puVar8);
          }
          if (uVar16 != 0) {
            local_2c = (undefined1 *)
                       ((int)ppiVar19 + (0x18 - ((uint)(puVar15 + uVar16 + 6) & 0xfffffff8)));
            uVar11 = uVar16 - 1 & (uint)local_2c;
            if (uVar11 != 0) {
              local_2c = local_2c + (uVar16 - uVar11);
            }
            if (param_3 != 0) {
              iVar18 = 0;
              iVar10 = 0;
              puVar5 = param_6;
              local_30 = puVar2;
              do {
                puVar8 = puVar5 + 1;
                if ((char)*puVar5 == '\f') {
                  iVar14 = 1 << (uint)(*puVar5 >> 8);
                  uVar11 = -iVar14 & iVar18 + -1 + iVar14;
                  iVar18 = uVar11 + param_5[iVar10];
                  pvVar7 = memcpy(local_2c + uVar11,*(void **)(param_4 + iVar10 * 4),param_5[iVar10]
                                 );
                  *(void **)(param_4 + iVar10 * 4) = pvVar7;
                }
                iVar10 = iVar10 + 1;
                puVar5 = puVar8;
              } while (param_6 + param_3 != puVar8);
              puVar2 = local_30;
            }
          }
        }
        pcVar17 = *(code **)(puVar2 + 0x4c);
        uVar4 = *(undefined4 *)(puVar2 + 8);
      }
      (*pcVar17)(uVar4,puVar3,param_4,param_9);
      return;
    }
    if (bVar20) goto LAB_0002a540;
    if (param_3 != 0) goto LAB_0002a690;
  }
  else {
LAB_0002a4b8:
    if (param_8 != 0) {
      iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar10 = *(int *)(iVar10 + 0x30);
      uVar11 = local_3c;
      puVar1 = local_38;
      iVar18 = iVar10;
      goto joined_r0x0002a4d0;
    }
LAB_0002a34a:
    if ((puVar2 != (undefined1 *)0x0) && (uVar11 = *(uint *)(puVar2 + 4), (uVar11 & 4) != 0)) {
      puVar15 = (undefined *)0x0;
      uVar16 = 0;
      bVar20 = false;
      ppiVar19 = &local_60;
      goto LAB_0002a360;
    }
    uVar16 = 0;
    puVar15 = (undefined *)0x0;
    ppiVar19 = &local_60;
    if (param_3 == 0) goto LAB_0002a540;
LAB_0002a690:
    uVar11 = 0;
    puVar5 = param_6 + -1;
    do {
      puVar5 = puVar5 + 1;
      if ((char)*puVar5 == '\f') {
        uVar13 = 1 << (uint)(*puVar5 >> 8);
        if (uVar16 < uVar13) {
          uVar16 = uVar13;
        }
        puVar15 = (undefined *)((-uVar13 & (uint)(puVar15 + (uVar13 - 1))) + param_5[uVar11]);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_3);
  }
  if (uVar16 != 0) {
    puVar2 = (undefined1 *)((int)ppiVar19 + (0x18 - ((uint)(puVar15 + uVar16 + 6) & 0xfffffff8)));
    uVar11 = (uint)puVar2 & uVar16 - 1;
    if (uVar11 != 0) {
      puVar2 = puVar2 + (uVar16 - uVar11);
    }
    if (param_3 != 0) {
      puVar3 = (undefined1 *)0x0;
      iVar10 = 0;
      puVar5 = param_6;
      do {
        puVar8 = puVar5 + 1;
        if ((char)*puVar5 == '\f') {
          iVar18 = 1 << (uint)(*puVar5 >> 8);
          uVar11 = (uint)(puVar3 + iVar18 + -1) & -iVar18;
          local_30 = (undefined1 *)param_5[iVar10];
          pvVar7 = memcpy(puVar2 + uVar11,*(void **)(param_4 + iVar10 * 4),(size_t)local_30);
          puVar3 = local_30 + uVar11;
          *(void **)(param_4 + iVar10 * 4) = pvVar7;
        }
        iVar10 = iVar10 + 1;
        puVar5 = puVar8;
      } while (param_6 + param_3 != puVar8);
    }
  }
LAB_0002a540:
  FUN_00027a80(local_2c,param_4);
  return;
}
